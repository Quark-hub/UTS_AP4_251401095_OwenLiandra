#include <iostream>
using namespace std;

int main()
{
    int jam_mulai, menit_mulai, jam_selesai, menit_selesai;
    int total_menit_mulai, total_menit_selesai, durasi_menit;
    int jam_durasi, menit_durasi, jam_bayar;
    long biaya;

    cout<<"======================================="<<endl;
    cout<<"  SELAMAT DATANG DI WARNET JANGETKNET"<<endl;
    cout<<"       BILLING SYSTEM UNI ACA        "<<endl;
    cout<<"======================================="<<endl;
    cout<<"Masukkan jam mulai     (0-23) : "; cin>>jam_mulai;
    cout<<"Masukkan menit mulai   (0-59) : "; cin>>menit_mulai;
    cout<<"Masukkan jam selesai   (0-23) : "; cin>>jam_selesai;
    cout<<"Masukkan menit selesai (0-59) : "; cin>>menit_selesai;
    cout<<"======================================="<<endl;

    total_menit_mulai = (jam_mulai * 60) + menit_mulai;
    total_menit_selesai = (jam_selesai * 60) + menit_selesai;

    if (total_menit_selesai < total_menit_mulai) 
    {
        durasi_menit = (1440 - total_menit_mulai) + total_menit_selesai;
    } 
    else 
    {
        durasi_menit = total_menit_selesai - total_menit_mulai;
    }

    jam_durasi = durasi_menit / 60;
    menit_durasi = durasi_menit % 60;

    jam_bayar = jam_durasi;
    if (menit_durasi > 0)
    {
        jam_bayar++;
    }

    cout<<"\n--- STRUK TAGIHAN ---" << endl;
    cout<<"Waktu Mulai     : "<<jam_mulai<<":"<<(menit_mulai < 10 ? "0" : "")<<menit_mulai<<endl;
    cout<<"Waktu Selesai   : "<<jam_selesai<<":"<<(menit_selesai < 10 ? "0" : "")<<menit_selesai<<endl;
    cout<<"Durasi          : "<<jam_durasi<<" Jam "<<menit_durasi<<" Menit ("<<durasi_menit<<" Menit)"<<endl;

    if (durasi_menit <= 30) 
    {
        biaya = 5000;
        cout<<"Kategori        : 0 - 30 Menit (Rp 5.000)"<<endl;
        cout<<"\nPerhitungan     : Flat Rate = Rp "<<biaya<<endl;
    } 
    else if (durasi_menit <= 120) 
    {
        biaya = jam_bayar * 7000;
        cout<<"Kategori        : 31 - 120 Menit (Rp 7.000/jam)"<<endl;
        cout<<"\nPerhitungan     : "<<jam_bayar<<" Jam x Rp 7000 = Rp "<<biaya<<endl;
    } 
    else if (durasi_menit <= 300)
    {
        biaya = jam_bayar * 6000;
        cout<<"Kategori        : 121 - 300 Menit (Rp 6.000/jam)"<<endl;
        cout<<"\nPerhitungan     : "<<jam_bayar<<" Jam x Rp 6000 = Rp "<<biaya<<endl;
    } 
    else 
    {
        biaya = (jam_bayar * 5000) + 10000;
        cout<<"Kategori        : > 300 Menit (Rp 5.000/jam) + Denda"<<endl;
        cout<<"\nPerhitungan     : ("<<jam_bayar<<" Jam x Rp 5000) + Denda Rp 10000 = Rp "<<biaya<<endl;
    }

    cout<<"---------------------------------------"<<endl;
    cout<<"TOTAL TAGIHAN   : Rp "<<biaya<<endl;
    cout<<"======================================="<<endl;


}