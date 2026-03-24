#include<iostream>
#include<string>
using namespace std;
#include<limits>

//存储最大人数
#define MAX 1000

//人员结构体
struct Proser {
	string m_name;
	int m_sex;
	int m_age;
	string m_phone;
	string m_addr;
};
//通讯录结构体
struct Adressbooks {
	int m_size;
	struct Proser ProAdress[MAX];
};

//清屏函数
void Pause() {
	system("pause");
	system("cls");
}

//增加函数
void addcontacts(Adressbooks * abs) {
    if (abs->m_size >= MAX) {
        cout << "通讯录已满，无法添加更多人员。" << endl;
		Pause();
        return;
    }

	//初始化结构体
	abs->ProAdress[abs->m_size] = {};
	//简化指针
	Proser* p = &abs->ProAdress[abs->m_size];

    cout << "姓名: " << endl;
    cin >> p->m_name;

    cout << "性别: " << endl;
    cout << "1 --- 男\n2 --- 女" << endl;
	while (!(cin >> p->m_sex) || p->m_sex < 1 || p->m_sex > 2) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "请输入有效性别(1 --- 男\t2 --- 女): ";
	}
    //cin >> p->m_sex;
	cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "年龄:" << endl;
	while (!(cin >> p->m_age) || p->m_age < 0 || p->m_age>120) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "请输入有效年龄(0-120): ";
	}
	cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "手机号: " << endl;
	getline(cin,p->m_phone);

    cout << "住址: " << endl;
	getline(cin,p->m_addr);

    abs->m_size++;

	cout << "添加成功!" << endl;

	cout << "按任意键返回菜单!" << endl;
	Pause();
}

//显示函数
void showcontacts(Adressbooks* abs) {
	if (abs->m_size == 0) {
		cout << "通讯录中尚未添加人员信息!" << endl;
		Pause();
		return;
	}

	for (int i = 0; i < abs->m_size; i++) {
		Proser* p = &abs->ProAdress[i];//简化指针
		cout << "姓名: " << p->m_name << "\t";
		cout << "性别: " << (p->m_sex == 1 ? "男" : "女" )<< "\t";
		cout << "年龄: " << p->m_age << "\t";
		cout << "手机号: " << p->m_phone << "\t";
		cout << "住址: " << p->m_addr << endl;
	}
	cout << "按任意键返回菜单" << endl;
	Pause();
}

//删除函数
void deletecontacts(Adressbooks* abs){
	if (abs->m_size == 0) {
		cout << "通讯录中尚未添加人员信息!" << endl;
		Pause();
		return;
	}

	cout << "请输入你要删除的人员姓名: ";
	string name;
	cin >> name;
	
	int found = -1;//索引位置
	for (int i = 0; i < abs->m_size; i++) {
		if (abs->ProAdress[i].m_name == name) {
			found = i;
			break;
		}
	}
	if (found == -1) {
		cout << "查无此人" << endl;
		Pause();
		return;
	}
	for (int i = found; i < abs->m_size-1; i++) {
		abs->ProAdress[i] = abs->ProAdress[i + 1];
	}

	abs->m_size--;//总长度减一

	cout << "删除成功" << endl;
	cout << "按任意键返回菜单" << endl;
	Pause();
}

//查找函数
void seekcontacts(Adressbooks * abs){
	if (abs->m_size == 0) {
		cout << "通讯录中尚未添加人员信息!" << endl;
		Pause();
		return;
	}
	cout << "请输入查找人员姓名: ";
	string name;
	cin >> name;

	bool found=false;
	for (int i = 0; i < abs->m_size; i++) {
		Proser* p = &abs->ProAdress[i];//简化指针
		if (p->m_name == name) {
			cout << "姓名: " << p->m_name << "\t";
			cout << "性别: " << (p->m_sex == 1 ? "男" : "女") << "\t";
			cout << "年龄: " << p->m_age << "\t";
			cout << "手机号: " << p->m_phone << "\t";
			cout << "住址: " << p->m_addr << endl;
			found = true;
			break;
		}
	}

	if (!found) {
		cout << "查无此人" << endl;
	}

	cout << "按任意键返回菜单" << endl;
	Pause();
}

//修改函数
void amendcontacts(Adressbooks * abs) {
	if (abs->m_size == 0) {
		cout << "通讯录中尚未添加人员信息!" << endl;
		Pause();
		return;
	}

	cout << "请输入修改人员姓名: ";
	string name;
	cin >> name;

	int found = -1;//记录修改人员索引

	for (int i = 0; i < abs->m_size; i++) {
		Proser* p = &abs->ProAdress[i];//简化指针
		if (p->m_name == name) {
			found = i;
			break;
		}
	}

	if (found == -1) {
		cout << "查无此人" << endl;
	}
	else {
		Proser* q = &abs->ProAdress[found];
		cout << "姓名: " << endl;
		cin >> q->m_name;

		cout << "性别: " << endl;
		cout << "1 --- 男\n2 --- 女" << endl;
		while (!(cin >> q->m_sex) || q->m_sex < 1 || q->m_sex > 2) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "请输入有效性别(1 --- 男\t2 --- 女): ";
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "年龄:" << endl;
		while (!(cin >> q->m_age) || q->m_age < 0 || q->m_age>120) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "请输入有效年龄(0-120): ";
		}
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "手机号: " << endl;
		getline(cin, q->m_phone);

		cout << "住址: " << endl;
		getline(cin, q->m_addr);

		cout << "修改成功!" << endl;
	}
	cout << "按任意键返回菜单" << endl;
	Pause();
}

//清除函数
void clearall(Adressbooks * abs) {
	char ensure = 0;
	cout << "是否确定重置通讯录!(y / n)\t";
	cin >> ensure;
	if (ensure == 'y' || ensure == 'Y') {
		// 初始化结构体
		abs->m_size = 0;
		cout << "该通讯录已被重置!" << endl;
	}
	else if (ensure == 'n' || ensure == 'N') {
		cout << "已取消清除操作!" << endl;
	}
	else {
		cout << "无效操作" << endl;
	}
	cout << "按任意键返回菜单" << endl;
	Pause();
}


//菜单页面
void ShowMenu() {
	cout << "1.添加" << endl;
	cout << "2.显示" << endl;
	cout << "3.删除" << endl;
	cout << "4.查找" << endl;
	cout << "5.修改" << endl;
	cout << "6.清除" << endl;
	cout << "0.退出" << endl;
}

int main(){
	Adressbooks abs;
	abs.m_size = 0;
	int choice = 0;
	while (true) {
		ShowMenu();
		cout << "请输入你的选择:";
		cin >> choice;
		switch (choice) {
			case 1://添加
				addcontacts(&abs);
				break;
			case 2://显示
				showcontacts(&abs);
				break;
			case 3://删除
				deletecontacts(&abs);
				break;
			case 4://查找
				seekcontacts(&abs);
				break;
			case 5://修改
				amendcontacts(&abs);
				break;
			case 6://清除
				clearall(&abs);
				break;
			case 0://退出
				cout << "欢迎下次使用!" << endl;
				return 0;
			default:
				cout << "无效操作,请重新输入" << endl;
				break;
		}
	}
}