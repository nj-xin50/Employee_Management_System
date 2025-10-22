#include<iostream>
#include<fstream>

#include "WorkerManager.h"

#include "Worker.h"
#include "employee.h"
#include "manager.h"
#include "boss.h"

int main() {
	////测试
	//worker* worker = null;
	//worker = new employee(1,"张三",1);
	//worker->showinfo();
	//delete worker;

	//worker = new manager(2, "李四", 2);
	//worker->showinfo();
	//delete worker;

	//worker = new boss(3, "王五", 3);
	//worker->showinfo();
	//delete worker;

	//实例化管理者对象
	WorkerManager wm;
	
	int choice = 0;

	while (1) {
		wm.Show_Menu();
		cout << "请输入你的选择" << endl;
		cin >> choice;

		switch (choice) {
		case 0:
			wm.ExitSystem();
			break;
		case 1:
			wm.Add_Emp();
			break;
		case 2:
			wm.Show_Emp();
			break;
		case 3:
			//测试
		{
			wm.Del_Emp();
			//int ret = wm.IsExist(1);
			//if (ret != -1) {
			//	cout << "职工存在" << endl;
			//}
			//else {
			//	cout << "职工不存在" << endl;
			//}
			break;
		}
		case 4:
			wm.Mod_Emp();
			break;
		case 5:
			wm.Find_emp();
			break;
		case 6:
			wm.Sort_Emp();
			break;
		case 7:
			wm.Clean_File();
			break;
		default:
			system("cls");
			system("cls");
			break;
		}
	}

	system("pause");

	return 0;
}

void WorkerManager::Clean_File() {
	cout << "确定清空？" << endl;
	cout << "1、确定" << endl;
	cout << "2、返回" << endl;

	int select = 0;
	cin >> select;

	if (select == 1) {
		//清空
		ofstream ofs(FILENAME, ios::trunc);
		ofs.close();

		if (this->m_EmpArray != nullptr) {
			for (int i = 0; i < this->m_EmpNum; i++) {
				delete this->m_EmpArray[i];
				this -> m_EmpArray[i] = nullptr;
			}

			delete[]this->m_EmpArray;
			this->m_EmpArray = nullptr;
			this->m_EmpNum = 0;
			this->m_FileIsEmpty = true;
		}
		cout << "清空成功！" << endl;
	}

	system("pause");
	system("cls");
}
