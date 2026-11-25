#pragma once

#include <QDialog>

#include <Application.hpp>
#include <TelltaleEditor.hpp>

#include <set>

enum class SelectionStage
{
    SELECT_LOCATION,
    
};

class QListWidget;
class QLineEdit;

class SelectGameDialog : public QDialog 
{

    Q_OBJECT

public:

    explicit SelectGameDialog(Application& app, QWidget* parent = nullptr);
    ~SelectGameDialog() override;

    const GameSnapshot& GetSnapshot() const { return _Snapshot; }

private slots:


private:

    SelectionStage _Stage = SelectionStage::SELECT_LOCATION;
    GameSnapshot _Snapshot;
    Application& _Application;
    
    std::set<String> _Locations;
    QListWidget* _LocationListUI;

};