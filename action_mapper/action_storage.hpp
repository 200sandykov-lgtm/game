#include "../library.hpp"
#include "../input/input.hpp"


enum class ActionType
{
    ATTACK,
    ITEM
};


class Action 
{
private:
    string name;
    ActionType actiontype;
public: 
    Action (string name, ActionType actiontype): name(name), actiontype(actiontype)
    {}

    ActionType getActiontype ()
    {
        return actiontype;
    }
};

class ActionStorage 
{
private:

    Input input;
    unordered_map<int, Action> actionStorage 
    {
        {1, Action("attack", ActionType::ATTACK)}
    };
public:
    ActionType getAction()
    {
        int id = input.getInput();
        return actionStorage.at(id).getActiontype();
    }

};