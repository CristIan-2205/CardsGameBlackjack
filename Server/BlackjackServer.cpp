#include <vcl.h>
#pragma hdrstop
#include "BlackjackServer.h"
#include <ctime>
#include <cstdlib>
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;

//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
    : TForm(Owner)
{
    srand(time(0));
}

void __fastcall TForm1::BtnStartClick(TObject *Sender)
{
	if (!ServerTCP->Active) {
        ServerTCP->Active = true;

        BtnStart->Caption = "OPRESTE SERVER";
        LblStatus->Caption = "Server PORNIT (Port 6000)";
        LblStatus->Font->Color = clGreen;
        MemoLog->Lines->Add("--- Serverul a pornit ---");
    }
    else {
		ServerTCP->Active = false;

        BtnStart->Caption = "PORNESTE SERVER";
        LblStatus->Caption = "Server OPRIT";
        LblStatus->Font->Color = clRed;
        MemoLog->Lines->Add("--- Serverul s-a oprit ---");
    }
}

void __fastcall TForm1::ServerTCPExecute(TIdContext *AContext)
{
    String comanda = AContext->Connection->IOHandler->ReadLn();

    TThread::Queue(NULL, [this, comanda](){
        MemoLog->Lines->Add("Client conectat. Comanda: " + comanda);
	});
    if (comanda == "HIT") {

		int rank = (rand() % 13) + 2;
		int suit = rand() % 4;
        String raspuns = IntToStr(rank) + " " + IntToStr(suit);
		AContext->Connection->IOHandler->WriteLn(raspuns);

        TThread::Queue(NULL, [this, raspuns](){
            MemoLog->Lines->Add(" -> Am trimis cartea codificata: " + raspuns);
        });
    }
    else {
        AContext->Connection->IOHandler->WriteLn("COMANDA_NECUNOSCUTA");
    }
}
