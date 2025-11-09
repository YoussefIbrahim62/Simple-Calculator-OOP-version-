#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <cctype>

using namespace std;

class ClsCalculator
{
    private:
        double _OperationValue = 0;
        string _OperationType = "Clearing";
        double _TotalResult = 0;
        double _PreviousResult = 0;

        void AssignValues(double OpValue, string OpType)
        {
            _OperationValue = OpValue;
            _OperationType = OpType;
        }


    public:

        void Clear()
        {
            AssignValues(0,"Clearing");
            _TotalResult = 0;
            _PreviousResult = 0;
        }


        void Add(double Value)
        {
            AssignValues(Value, "Adding");
            _PreviousResult = _TotalResult;
            _TotalResult += Value;
        }


        void Substract(double Value)
        {
            AssignValues(Value, "Substracting");
            _PreviousResult = _TotalResult;
            _TotalResult -= Value;
        }


        void Multiply(double Value)
        {
            AssignValues(Value, "Multiplying");
            _PreviousResult = _TotalResult;
            _TotalResult *= Value;
        }


        void Divide(double Value)
        {
            if (Value == 0)
                Value = 1;

            AssignValues(Value, "Dividing");
            _PreviousResult = _TotalResult;
            _TotalResult /= Value;
        }


        void CancelLastOperation()
        {
            AssignValues(0, "Canceling last operation");
            _TotalResult = _PreviousResult;

        }


        void PrintResult()
        {
            cout << "Result after " << _OperationType << " " << _OperationValue << " is " << _TotalResult << "\n";
        }

};



int main()
{

    ClsCalculator NewCalc;

    NewCalc.Clear();

    NewCalc.Add(10);
    NewCalc.PrintResult();

    NewCalc.Add(100);
    NewCalc.PrintResult();


    NewCalc.Substract(20);
    NewCalc.PrintResult();

    NewCalc.CancelLastOperation();
    NewCalc.PrintResult();

    NewCalc.Divide(0);
    NewCalc.PrintResult();

    
    NewCalc.Divide(2);
    NewCalc.PrintResult();


    NewCalc.Multiply(3);
    NewCalc.PrintResult();

    NewCalc.CancelLastOperation();
    NewCalc.PrintResult();


    NewCalc.Clear();
    NewCalc.PrintResult();

}


