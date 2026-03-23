#pragma once
#include<iostream>
#include<stack>
using namespace std;

class clsMyString
{
private:
	string _Value;
	stack<string> _MyStack;
	stack<string> _TempStack;
public:
	clsMyString()
	{
		_Value = "";
		_MyStack.push(_Value);
	}

	void SetValue(string Value)
	{
		this->_Value = Value;
		_MyStack.push(_Value);
	}

	string GetValue()
	{
		return _MyStack.top();
	}

	__declspec(property(get = GetValue , put = SetValue)) string Value;

	void Undo()
	{
		if (!_MyStack.empty())
		{
			this->_Value = _MyStack.top();
			_MyStack.pop();
			_TempStack.push(_Value);
		}
		
	}

	void Redo()
	{
		if (!_TempStack.empty())
		{
			this->_Value = _TempStack.top();
			_TempStack.pop();
			_MyStack.push(_Value);
		}
		

	}
};

