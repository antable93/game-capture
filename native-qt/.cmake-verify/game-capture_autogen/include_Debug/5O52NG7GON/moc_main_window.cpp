/****************************************************************************
** Meta object code from reading C++ file 'main_window.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.7.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../include/versus/ui/main_window.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'main_window.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.7.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {

#ifdef QT_MOC_HAS_STRINGDATA
struct qt_meta_stringdata_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS_t {};
constexpr auto qt_meta_stringdata_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS = QtMocHelpers::stringData(
    "versus::ui::MainWindow",
    "updateStats",
    "",
    "StreamStats",
    "stats",
    "requestStop",
    "requestQuit",
    "onWindowSelected",
    "windowId",
    "onRefreshWindows",
    "onAutoRefreshWindows",
    "onGoLiveClicked",
    "onTrayIconActivated",
    "QSystemTrayIcon::ActivationReason",
    "reason",
    "onStatsTimer",
    "onBitratePresetChanged",
    "index",
    "onAdvancedToggleChanged",
    "checked",
    "onResetToDefaults"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA
} // unnamed namespace

Q_CONSTINIT static const uint qt_meta_data_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   86,    2, 0x0a,    1 /* Public */,
       5,    0,   89,    2, 0x0a,    3 /* Public */,
       6,    0,   90,    2, 0x0a,    4 /* Public */,
       7,    1,   91,    2, 0x08,    5 /* Private */,
       9,    0,   94,    2, 0x08,    7 /* Private */,
      10,    0,   95,    2, 0x08,    8 /* Private */,
      11,    0,   96,    2, 0x08,    9 /* Private */,
      12,    1,   97,    2, 0x08,   10 /* Private */,
      15,    0,  100,    2, 0x08,   12 /* Private */,
      16,    1,  101,    2, 0x08,   13 /* Private */,
      18,    1,  104,    2, 0x08,   15 /* Private */,
      20,    0,  107,    2, 0x08,   17 /* Private */,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    8,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 13,   14,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   17,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void,

       0        // eod
};

Q_CONSTINIT const QMetaObject versus::ui::MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS.offsetsAndSizes,
    qt_meta_data_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_stringdata_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS_t,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<MainWindow, std::true_type>,
        // method 'updateStats'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const StreamStats &, std::false_type>,
        // method 'requestStop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'requestQuit'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onWindowSelected'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onRefreshWindows'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onAutoRefreshWindows'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onGoLiveClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTrayIconActivated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QSystemTrayIcon::ActivationReason, std::false_type>,
        // method 'onStatsTimer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onBitratePresetChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        // method 'onAdvancedToggleChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'onResetToDefaults'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void versus::ui::MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateStats((*reinterpret_cast< std::add_pointer_t<StreamStats>>(_a[1]))); break;
        case 1: _t->requestStop(); break;
        case 2: _t->requestQuit(); break;
        case 3: _t->onWindowSelected((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->onRefreshWindows(); break;
        case 5: _t->onAutoRefreshWindows(); break;
        case 6: _t->onGoLiveClicked(); break;
        case 7: _t->onTrayIconActivated((*reinterpret_cast< std::add_pointer_t<QSystemTrayIcon::ActivationReason>>(_a[1]))); break;
        case 8: _t->onStatsTimer(); break;
        case 9: _t->onBitratePresetChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 10: _t->onAdvancedToggleChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->onResetToDefaults(); break;
        default: ;
        }
    }
}

const QMetaObject *versus::ui::MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *versus::ui::MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_CLASSversusSCOPEuiSCOPEMainWindowENDCLASS.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int versus::ui::MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 12;
    }
    return _id;
}
QT_WARNING_POP
