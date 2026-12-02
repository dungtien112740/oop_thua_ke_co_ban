#include<iostream>
#include<string>
using namespace std;
class KH{
	string ho_ten;
	string sdt;
	string dia_chi;
	public:
		KH();
		KH(string ho_ten, string sdt, string dia_chi);
		virtual void nhap();
		virtual void in();
};
KH::KH() : ho_ten(""), sdt(""), dia_chi("") {} 
KH::KH(string ho_ten, string sdt, string dia_chi):
	ho_ten(ho_ten), sdt(sdt), dia_chi(dia_chi) {}
void KH::nhap(){
	cout << "Ho ten - So dien thoai - Dia chi:\n";
	cin >> ho_ten >> sdt >> dia_chi;
}
void KH::in(){
	cout << "Ho ten: "        << ho_ten << endl;
	cout << "So dien thoai: " << sdt << endl;
	cout << "Dia chi: "       << dia_chi << endl;
}
/////
class ChuCH : public KH{
	string ten_ch;
	string ma_so_thue;
	public:
		ChuCH();
		ChuCH(string ten_ch, string ma_so_thue);
		void nhap();
		void in();
};
ChuCH::ChuCH() : ten_ch(""), ma_so_thue(""){} 
ChuCH::ChuCH(string ten_ch, string ma_so_thue):
	ten_ch(ten_ch), ma_so_thue(ma_so_thue){}
void ChuCH::nhap(){
	KH::nhap();
	cout << "Ten cua hang - Ma so thue:\n";
	cin >> ten_ch >> ma_so_thue;
}
void ChuCH::in(){
	KH::in();
	cout << "Ten cua hang: "  << ten_ch << endl;
	cout << "Ma so thue: "    << ma_so_thue << endl;
}

int main(){
	KH *a[100];
     int n;
     cout<<"Nhap so luong nhan su: "; cin>>n;
     for(int i = 0; i<n; i++){
        int chon;
        cout<<"Nhap cho khach hang (chon 1), chu cua hang (chon 2): "; 
        cin>>chon;
        if(chon == 1)
            a[i] = new KH();
        else if(chon == 2)
            a[i] = new ChuCH();    
        a[i] -> nhap();    
     }
     
    cout<<"Danh sach nhan su:\n";
    for(int i = 0; i<n; i++)
        a[i] -> in();
}





