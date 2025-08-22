#include <bits/stdc++.h>
using namespace std;
class tau
{
public:
    int toa[8][10];
    int maso;
    string diadiemkh, diadiemkt;
    int giokh;
    int phutkh;
    int giokt;
    int phutkt;
    int giave = 100;
    int madinhdanh = 0;
    tau()
    {
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                toa[i][j] = 0;
            }
        }
        maso = 0;
        diadiemkh = "rong";
        diadiemkt = "rong";
        giokh = 0;
        giokt = 0;
        phutkh = 0;
        phutkt = 0;
    }
    void nhapmaso(int r)
    {
        this->maso = r;
    }
    void nhaptau(int r)
    {
        cin.ignore();
        cout << "NHAP DIA DIEM KHOI HANH: ";
        getline(cin, diadiemkh);
        fflush(stdin);
        cout << "NHAP DIA DIEM KET THUC: ";
        getline(cin, diadiemkt);
        fflush(stdin);
        cout << "NHAP GIO KHOI HANH: ";
        cin >> giokh;
        cout << "NHAP PHUT KHOI HANH: ";
        cin >> phutkh;
        cout << "NHAP GIO KET THUC: ";
        cin >> giokt;
        cout << "NHAP PHUT KET THUC: ";
        cin >> phutkt;
        this->madinhdanh = r;
    }
    void xuattau()
    {
        cout << "MA SO TAU: " << maso << '\n';
        cout << "DI TU: " << diadiemkh << " "
             << "====>"
             << " TOI: " << diadiemkt << '\n';
        cout << "THOI GIAN TU: " << giokh << " gio " << phutkh << " phut "
             << "DEN: " << giokt << " gio " << phutkh << " phut " << '\n';
    }
    void resettau()
    {
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                toa[i][j] = 0;
            }
        }

        diadiemkh = "rong";
        diadiemkt = "rong";
        giokh = 0;
        giokt = 0;
        phutkh = 0;
        phutkt = 0;
        madinhdanh = 0;
    }
    void resetghe()
    {
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                toa[i][j] = 0;
            }
        }
    }
    void chinhsuatau()
    {
        int r = 0;
        int c;
        int a = 0;
        while (r == 0)
        {
            a = 0;
            cout << "             ========BANG CHINH SUA=======" << '\n';
            cout << "             1.NOI KHOI HANH VA NOI KET THUC" << '\n';
            cout << "             2.THOI GIAN KHOI HANH " << '\n';
            cout << "             3.THOI GIAN KET THUC" << '\n';
            cout << "             4.XOA TOAN BO KHACH" << '\n';
            cout << "             5.THOAT." << '\n';
            cout << "             NHAP LUA CHON(1-5): ";
            while (a == 0)
            {
                cin >> c;
                if (c >= 1 && c <= 5)
                {
                    a = 1;
                }
                else
                {
                    cout << "NHAP SAI.NHAP LAI: ";
                }
            }
            switch (c)
            {
            case 1:
                cin.ignore();
                cout << "NHAP DIA DIEM KHOI HANH: ";
                getline(cin, diadiemkh);
                fflush(stdin);
                cout << "NHAP DIA DIEM KET THUC: ";
                getline(cin, diadiemkt);
                fflush(stdin);
                break;

            case 2:
                cout << "NHAP GIO KHOI HANH: ";
                cin >> giokh;
                cout << "NHAP PHUT KHOI HANH: ";
                cin >> phutkh;
                break;
            case 3:
                cout << "NHAP GIO KET THUC: ";
                cin >> giokt;
                cout << "NHAP PHUT KET THUC: ";
                cin >> phutkt;
                break;
            case 4:
                resetghe();
                break;
            case 5:
                r = 1;
                break;
            }
        }
    }
};
class ngmua
{
public:
    int stt;
    string ten;
    string add;
    int namsinh;
    int CCCD;
    string noikh, noikt;
    int giokh;
    int giokt;
    int phutkt, phutkh;
    int tentau, tentoa, tenghe;
    int tien;
    ngmua()
    {
        stt = 0;
        ten = "rong";
        add = "rong";
        namsinh = 0;
        CCCD = 0;
        noikh = "rong";
        noikt = "rong";
        giokh = 0;
        giokt = 0;
        phutkh = 0;
        phutkt = 0;
        tentau = 0;
        tentoa = 0;
        tenghe = 0;
        tien = 0;
    }
    void nhapnm()
    {
        cin.ignore();
        cout << "Nhap ten: ";
        getline(cin, ten);
        fflush(stdin);

        cout << "Nhap add: ";
        getline(cin, add);
        fflush(stdin);

        cout << "Nhap nam sinh: ";
        cin >> namsinh;
        cout << "Nhap CCCD: ";
        cin >> CCCD;
    }
    void xuatnm()
    {
        cout << "STT: " << stt << '\n';
        cout << "Ten: " << ten << '\n';
        cout << "Add: " << add << '\n';
        cout << "Nam sinh: " << namsinh << '\n';
        cout << "CCCD: " << CCCD << '\n';
        cout << "MA SO TAU: " << tentau << '\n';
        cout << "TOA: " << tentoa << '\n';
        cout << "TAU: " << tentau << '\n';
        cout << "DI TU: " << noikh << " "
             << "====>"
             << " TOI: " << noikt << '\n';
        cout << "THOI GIAN TU: " << giokh << " gio " << phutkh << " phut "
             << "DEN: " << giokt << " gio " << phutkt << " phut " << '\n';
    }
    void nhapsott(int r)
    {
        this->stt = r;
    }
    void resetnm()
    {
        ten = "rong";
        add = "rong";
        namsinh = 0;
        CCCD = 0;

        noikh = "rong";
        noikt = "rong";
        giokh = 0;
        giokt = 0;
        phutkh = 0;
        phutkt = 0;
        tentau = 0;
        tentoa = 0;
        tenghe = 0;
    }
};

int main()
{
    int m, n;
    cout << "TAO O NHO TAU: ";
    cin >> m;
    cout << "TAO O NHO NGUOI MUA: ";
    cin >> n;
    tau ta[m];
    ngmua nguoi[n];
    for (int i = 0; i < m; i++)
    {
        ta[i].nhapmaso(i + 1);
    }
    for (int i = 0; i < n; i++)
    {
        nguoi[i].nhapsott(i + 1);
    }
    //=========================================
    int thoatbangdieukhien = 0;
    int chonbangdieukhien;
    int thoatchonbangdieukhien = 0;

    int thoatquanly = 0;
    int chonquanly;
    int thoatchonquanly = 0;

    int thoatkdtau = 0;
    int chonkdtau;
    int thoatchonkdtau = 0;

    int thoatnguoimuave = 0;
    int chonnguoimuave;
    int thoatchonnguoimuave = 0;

    int chon, thoat = 0;
    //=========================================
    int kiemtraonhotau = 0;
    int biensoluongtau = 0;

    int sokhoidongtau;
    int masotauhuy;
    int masotauchinhsua;

    int biendem = 0;
    int thimang = 0;
    int biendemnguoi = 0;

    int fakemasotau;
    int fakemasoghe;
    int fakemasotoa;

    int fakeCCCD;
    int kiemtra;

    //===========================================
    while (thoatbangdieukhien == 0)
    {
        cout << "  \\==============XIN CHAO,BAN LA AI==============//" << '\n';
        cout << "                  1.NGUOI MUA VE" << '\n';
        cout << "                  2.QUAN LY" << '\n';
        cout << "                  3.THOAT" << '\n';
        cout << "                  NHAP LUA CHON(1-3): ";
        thoatchonbangdieukhien = 0;
        while (thoatchonbangdieukhien == 0)
        {
            cin >> chonbangdieukhien;
            if (chonbangdieukhien >= 1 && chonbangdieukhien <= 3)
            {
                thoatchonbangdieukhien = 1;
            }
            else
            {
                cout << "NHAP SAI.NHAP LAI:";
            }
        }

        switch (chonbangdieukhien)
        {
        case 1:
            thoatnguoimuave = 0;
            while (thoatnguoimuave == 0)
            {
                cout << "\\==================BANG CHON MUA VE================//" << '\n';
                cout << "                  1.HIEN THONG TIN TAU" << '\n';
                cout << "                  2.DAT VE" << '\n';
                cout << "                  3.HUY VE" << '\n';
                cout << "                  4.THOAT" << '\n';
                cout << "                  NHAP LUA CHON(1-4): ";
                thoatchonnguoimuave = 0;
                while (thoatchonnguoimuave == 0)
                {
                    cin >> chonnguoimuave;
                    if (chonnguoimuave >= 1 && chonnguoimuave <= 4)
                    {
                        thoatchonnguoimuave = 1;
                    }
                    else
                    {
                        cout << "NHAP SAI. NHAP LAI: ";
                    }
                }
                switch (chonnguoimuave)
                {
                case 1:
                    cout << "================DANH SACH CHUYEN TAU==================" << '\n';
                    biendem = 0;
                    for (int i = 0; i < m; i++)
                    {
                        if (ta[i].madinhdanh == 2)
                        {
                            cout << "        ==========XUAT THONG TIN============= " << '\n';
                            ta[i].xuattau();
                            cout << "         =======DANH SACH TOA,GHE=======" << '\n';
                            for (int l = 0; l < 8; l++)
                            {
                                cout << "TOA: " << l << '\n';
                                for (int k = 0; k < 10; k++)
                                {
                                    cout << "GHE: " << k << " ";
                                    if (ta[i].toa[l][k] == 0)
                                    {
                                        cout << "rong" << '\n';
                                    }
                                    if (ta[i].toa[l][k] != 0)
                                    {
                                        cout << "day" << '\n';
                                    }
                                }
                            }
                            biendem++;
                        }
                    }
                    if (biendem == 0)
                    {
                        cout << "                KO CO CHUYEN TAU NAO" << '\n';
                    }

                    break;

                case 2:
                    for (int i = 0; i < n; i++)
                    {
                        if (nguoi[i].ten == "rong")
                        {
                            nguoi[i].nhapnm();
                            cout << "NHAP MA SO TAU: ";
                            cin >> nguoi[i].tentau;
                            cout << "NHAP MA SO TOA: ";
                            cin >> nguoi[i].tentoa;
                            cout << "NHAP MA SO GHE: ";
                            cin >> nguoi[i].tenghe;

                            fakemasotau = nguoi[i].tentau;
                            fakemasotoa = nguoi[i].tentoa;
                            fakemasoghe = nguoi[i].tenghe;

                            ta[fakemasotau - 1].toa[fakemasotoa][fakemasoghe] = nguoi[i].CCCD;

                            nguoi[i].noikh = ta[fakemasotau - 1].diadiemkh;
                            nguoi[i].noikt = ta[fakemasotau - 1].diadiemkt;

                            nguoi[i].giokh = ta[fakemasotau - 1].giokh;
                            nguoi[i].giokt = ta[fakemasotau - 1].giokt;

                            nguoi[i].phutkh = ta[fakemasotau - 1].phutkh;
                            nguoi[i].phutkt = ta[fakemasotau - 1].phutkt;

                            cout << "BAN DANG KI MUA VE THANH CONG. NHAN VE VA THANH TOAN TAI GA" << '\n';
                            cout << "SO TIEN CAN THANH TOAN CUA LA: " << ta[fakemasotau - 1].giave << '\n';
                            break;
                        }
                    }

                    break;
                case 3:
                    kiemtra = 0;
                    cout << "NHAP CCCD: ";
                    cin >> fakeCCCD;
                    int vcl;
                    for (int i = 0; i < n; i++)
                    {
                        if (nguoi[i].CCCD == fakeCCCD)
                        {
                            nguoi[i].xuatnm();
                            vcl = i;
                            kiemtra = 1;
                        }
                    }
                    if (kiemtra == 1)
                    {
                        cout << "DAY LA BAN. BAN CHAC CHAN MUON XOA  ??" << '\n';
                        thoat = 0;

                        int b;
                        while (thoat == 0)
                        {
                            cout << "1.CO" << '\n';
                            cout << "2.KO" << '\n';
                            cout << "NHAP LUA CHON(1-2): ";
                            b = 0;
                            while (b == 0)
                            {
                                cin >> chon;
                                if (chon == 1 || chon == 2)
                                {
                                    b = 1;
                                }
                                else
                                {
                                    cout << "NHAP SAI. NHAP LAI: ";
                                }
                            }
                            if (chon == 1)
                            {
                                nguoi[vcl].resetnm();
                                for (int i = 0; i < m; i++)
                                {
                                    for (int k = 0; k < 8; k++)
                                    {
                                        for (int l = 0; l < 10; l++)
                                        {
                                            if (ta[i].toa[k][l] == fakeCCCD)
                                            {
                                                ta[i].toa[k][l] = 0;
                                                cout << "DA XOA VE." << '\n';
                                                thoat = 1;
                                            }
                                        }
                                    }
                                }
                            }
                            if (chon == 2)
                            {
                                thoat = 1;
                            }
                        }
                    }
                    if (kiemtra == 0)
                    {
                        cout << "BAN KO CO TRONG HE THONG" << '\n';
                    }

                    break;
                case 4:
                    thoatnguoimuave = 1;
                    break;
                }
            }

            break;

        case 2:
            thoatquanly = 0;
            while (thoatquanly == 0)
            {
                cout << "\\================BANG DIEU KHIEN==================//" << '\n';
                cout << "                 1.HIEN TOAN BO THONG TIN TAU" << '\n';
                cout << "                 2.KHOI DONG TAU" << '\n';
                cout << "                 3.HUY CHUYEN TAU" << '\n';
                cout << "                 4.CHINH SUA THONG TIN TAU" << '\n';
                cout << "                 5.TT NGUOI DAT VE" << '\n';
                cout << "                 6.THOAT" << '\n';
                cout << "                 NHAP LUA CHON(1-6): ";
                thoatchonquanly = 0;
                while (thoatchonquanly == 0)
                {
                    cin >> chonquanly;
                    if (chonquanly >= 1 && chonquanly <= 6)
                    {
                        thoatchonquanly = 1;
                    }
                    else
                    {
                        cout << "NHAP SAI.NHAP LAI: ";
                    }
                }
                switch (chonquanly)
                {
                case 1:
                    cout << "================DANH SACH CHUYEN TAU==================" << '\n';
                    biendem = 0;
                    for (int i = 0; i < m; i++)
                    {
                        if (ta[i].madinhdanh == 2)
                        {
                            cout << "         ==========XUAT THONG TIN============= " << '\n';
                            ta[i].xuattau();
                            cout << "           =======DANH SACH TOA,GHE=======" << '\n';
                            for (int l = 0; l < 8; l++)
                            {
                                cout << "TOA: " << l << '\n';
                                for (int k = 0; k < 10; k++)
                                {
                                    cout << "GHE: " << k << " ";
                                    if (ta[i].toa[l][k] == 0)
                                    {
                                        cout << "rong" << '\n';
                                    }
                                    if (ta[i].toa[l][k] != 0)
                                    {
                                        cout << "day" << '\n';
                                    }
                                }
                            }
                            biendem++;
                        }
                    }
                    if (biendem == 0)
                    {
                        cout << "                 KO CO CHUYEN TAU NAO" << '\n';
                    }
                    break;
                case 2:
                    thoatkdtau = 0;
                    while (thoatkdtau == 0)
                    {
                        cout << "      ============KHOI DONG TAU============" << '\n';
                        cout << "                  1.1 TAU" << '\n';
                        cout << "                  2.N TAU" << '\n';
                        cout << "                  3.THOAT" << '\n';
                        cout << "                  NHAP LUA CHON(1-3): ";
                        thoatchonkdtau = 0;
                        while (thoatchonkdtau == 0)
                        {
                            cin >> chonkdtau;
                            if (chonkdtau >= 1 && chonkdtau <= 3)
                            {
                                thoatchonkdtau = 1;
                            }
                            else
                            {
                                cout << "NHAP LAI.NHAP SAI: ";
                            }
                        }
                        switch (chonkdtau)
                        {
                        case 1:
                            kiemtraonhotau = 0;
                            for (int i = 0; i < m; i++)
                            {
                                if (ta[i].madinhdanh == 0)
                                {
                                    kiemtraonhotau++;
                                }
                            }
                            for (int i = 0; i < m; i++)
                            {
                                if (ta[i].madinhdanh == 0)
                                {
                                    cout << "TAU " << i + 1 << '\n';
                                    ta[i].nhaptau(2);
                                    biensoluongtau++;
                                    break;
                                }
                            }
                            if (biensoluongtau == 0)
                            {
                                cout << "O NHO DAY." << '\n';
                            }
                            if (biensoluongtau == 1)
                            {
                                cout << "BAN DA KHOI DONG THANH CONG." << '\n';
                            }
                            break;

                        case 2:
                            kiemtraonhotau = 0;
                            biensoluongtau = 0;
                            cout << "NHAP SO LUONG TAU KHOI DONG: ";
                            cin >> sokhoidongtau;
                            for (int i = 0; i < m; i++)
                            {
                                if (ta[i].madinhdanh == 0)
                                {
                                    kiemtraonhotau++;
                                }
                            }
                            if (kiemtraonhotau >= sokhoidongtau)
                            {
                                for (int i = 0; i < m; i++)
                                {
                                    if (ta[i].madinhdanh == 0)
                                    {
                                        cout << "TAU " << i + 1 << '\n';
                                        ta[i].nhaptau(2);
                                        biensoluongtau++;
                                        if (biensoluongtau == sokhoidongtau)
                                            break;
                                    }
                                }
                            }
                            else
                            {
                                cout << "O NHO KO DU." << '\n';
                            }
                            break;
                        case 3:
                            thoatkdtau = 1;
                            break;
                        }
                    }

                    break;
                case 3:
                    cout << "NHAP MA SO TAU CAN HUY: ";
                    cin >> masotauhuy;
                    ta[masotauhuy - 1].resettau();
                    cout << "HUY THANH CONG." << '\n';

                    break;
                case 4:
                    cout << "NHAP MA SO TAU CAN CHINH SUA: ";
                    cin >> masotauchinhsua;
                    ta[masotauchinhsua - 1].chinhsuatau();
                    break;
                case 5:
                    thimang = 0;
                    biendemnguoi = 0;
                    cout << "================DANH SACH KHACH MUA VE==============" << '\n';
                    for (int i = 0; i < n; i++)
                    {

                        if (nguoi[i].ten != "rong")
                        {
                            nguoi[i].xuatnm();
                            biendemnguoi++;
                        }
                    }
                    if (biendemnguoi == 0)
                    {
                        cout << "                 KHONG CO AI MUA VE." << '\n';
                    }
                    break;
                case 6:
                    thoatquanly = 1;
                    break;
                }
            }

            break;
        case 3:
            thoatbangdieukhien = 1;
            break;
        }
        thoatquanly = 0;
    }

    return 0;
}
