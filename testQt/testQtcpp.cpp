#include <QObject>
#include <QApplication>
#include <QTableWidget>
#include <QStyledItemDelegate>
#include <QKeyEvent>
#include <QDebug>

class ItemDelegate : public QStyledItemDelegate
{
    Q_OBJECT
public:
    explicit ItemDelegate(QObject* parent = nullptr) : QStyledItemDelegate(parent)
    {

    }

    bool eventFilter(QObject* object, QEvent* event) override
    {
        if (event->type() == QEvent::KeyPress) {
            QKeyEvent* keyEvent = static_cast<QKeyEvent*>(event);
            if (keyEvent->key() == Qt::Key_Space) {
                qDebug() << "space pressed";
                return true; // Event handled
            }
        }
        return false;
    }

};

// main.cpp
int main(int argc, char* argv[])
{
    QApplication a(argc, argv);

    QTableWidget widget;
    widget.setColumnCount(2);
    widget.setRowCount(2);
    widget.setItemDelegate(new ItemDelegate(&widget));
    widget.show();

    return a.exec();
}