#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QLineEdit>
#include <QComboBox>
#include <QPushButton>
#include <QMessageBox>

int calci(int n1, int n2, char o)
{
    switch (o)
    {
        case '+':
            return n1 + n2;

        case '-':
            return n1 - n2;

        case '*':
            return n1 * n2;

        case '/':
            if (n2 == 0)
                return 0;
            return n1 / n2;

        default:
            return 0;
    }
}

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Simple Calculator");
    window.resize(350, 250);

    // Main layout
    QVBoxLayout *layout = new QVBoxLayout;

    // Heading
    QLabel *title = new QLabel("---- CALCULATOR ----");
    title->setAlignment(Qt::AlignCenter);

    // Number 1
    QLabel *label1 = new QLabel("Enter n1:");
    QLineEdit *num1 = new QLineEdit;
    num1->setPlaceholderText("Enter first number");

    // Number 2
    QLabel *label2 = new QLabel("Enter n2:");
    QLineEdit *num2 = new QLineEdit;
    num2->setPlaceholderText("Enter second number");

    // Operation
    QLabel *operationLabel = new QLabel("Select operation:");

    QComboBox *operation = new QComboBox;
    operation->addItem("+");
    operation->addItem("-");
    operation->addItem("*");
    operation->addItem("/");

    // Calculate button
    QPushButton *calculate = new QPushButton("Calculate");

    // Result
    QLabel *result = new QLabel("Result: ");
    result->setAlignment(Qt::AlignCenter);

    // Add widgets to layout
    layout->addWidget(title);

    layout->addWidget(label1);
    layout->addWidget(num1);

    layout->addWidget(label2);
    layout->addWidget(num2);

    layout->addWidget(operationLabel);
    layout->addWidget(operation);

    layout->addWidget(calculate);
    layout->addWidget(result);

    window.setLayout(layout);

    // Button functionality
    QObject::connect(calculate, &QPushButton::clicked, [&]()
    {
        bool ok1, ok2;

        int n1 = num1->text().toInt(&ok1);
        int n2 = num2->text().toInt(&ok2);

        if (!ok1 || !ok2)
        {
            QMessageBox::warning(
                &window,
                "Invalid Input",
                "Please enter valid numbers."
            );
            return;
        }

        char op = operation->currentText().at(0).toLatin1();

        if (op == '/' && n2 == 0)
        {
            QMessageBox::warning(
                &window,
                "Error",
                "Cannot divide by zero."
            );
            return;
        }

        int answer = calci(n1, n2, op);

        result->setText("Result: " + QString::number(answer));
    });

    window.show();

    return app.exec();
}