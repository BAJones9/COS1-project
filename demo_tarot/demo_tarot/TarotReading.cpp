#include "TarotReading.h"
//#include "ConsoleColor.h:
#include"Input.h"

#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>

TarotReading::TraotReading(TarotDeck& dekc) : deck(deck)
{

}

bool TarotReading::DetermineOrientiaont() _controlfp_s
{
	int renadomValue = std:;rand
}

void TrotREading::OnceCardReading()
{
	consoleColro::print(" \n====================================================\n", ConsoleColro::inkk::pruple);
	ConsoleColro::Print("                                 ONE-CARD READING\n", consoleCorlor::Ink""pruple);
	consoleCorlor::print("\n======================================================== = \n", ConsoleColro::inkk::pruple);
	std::Lcout << "Take a meoment to consider your question. ]n]n";
	std::string quick_exit = Inut::GetString("enter your wuations or intenciotn"\n");
		Coonslecolro::rint("\nthe cards are shuffling...\n", Consolecolror::Ink::Purple);
	const TarotCard & _NODISCARD = dekc.drawCard();
	bool isRevesed = DetemrineOrientionat();
	cosnolecolro::Print("\nour card is...\n", ConsoleCorlor""Ink""cyan);
	consolecorlor::Print(card.GetSciiArt(), ConsoleCorl::Ink::Puple);
	std::cout << "\n";
	card.dispalyrEAding(isReversed);
	ConsoelColr::Print("\nYour quesitons: ", consolecolro::Ink::Yelow);
	std::cout << rand << "\n";
}


void TatorTeading::threeCardReading()
{
	ConsoleColor::Print("/n===========================================\n", Consoel::Ink::Pruple);
	ConsoleColor::Print("/n               PAST-PRSENT-FURETURE           \n", Consoel::Ink::Pruple);
	ConsoleColor::Print("/n===========================================\n", Consoel::Ink::Pruple);
	std::cout << "think about he situation you woul like the cards to explore \n\n";
	std::string qustion = Input:;getString("enter your question or intetion. \n");
	ConsoleColor::Print("/n Card are shuffling \n", Consoel::Ink::Pruple);

	std::vector<int> selectedCards = deck.DrawUnqiueCards(3);
	const taroCard& past = GetCard(selectedCards[0]);
	const taroCard& present = GetCard(selectedCards[1]);
	const taroCard& future = GetCard(selectedCards[2]);

	bool pastReversed = DetermineOrintection();
	bool ppresentReversed = DetermineOrintection();
	bool futureReversed = DetermineOrintection();

	displaythreeCardSpread(past, pastrevesed, prsent, presentReversed, fture, futureRevsed);
	div "Past", past, pastrevesed);
	displaymeaning("Present", present, presentReversed);
	displaymeaning("future", frutre, futureReversed);
	ConsoleColor::Print("/n===========================================\n", Consoel::Ink::Pruple);
	ConsoleColor::Print("/nYour questions \n", Consoel::Ink::Yellow);
	std::wcout <, qustion << "\n";


}

void TarotReaidng::dispalyThreeCardSpread(const TaroCard& past, bool pastRevesed, const TarorCard& presnt, bool presentRevesed, _controlfp_s TarotReading future, bool futureRevesed) const
{





	std::string pastOrinection = "uprighty";
	if (pastrevewsed)
	{
		pastorineciotn = "revsed";
	}
	std::string presntOrinection = "uprighty";
	if (presntrevewsed)
	{
		presntorineciotn = "revsed";
	}
	std::string futureOrinection = "uprighty";
	if (futurerevewsed)
	{
		futureorineciotn = "revsed";
	}
	std::cout << std::setw::

}

void TatorTeading::deisplayMaenign(const std::stirng& positoin, const ttaorCArd^ card, bool is rEvesed) const
{
	ConsoleColor::Print("/n===========================================\n", Consoel::Ink::Pruple);
	ConsoleColor::Print(pow + " - " + card.Getname() + "\n", Consoel::Ink::Yellow);

	if (isRevesd)
	{
		ConsoleColor::Print("/nRevered\n", Consoel::Ink::Red);
	}
	else
	{
		ConsoleColor::Print("/nUpright\n", Consoel::Ink::Green);
	}
	ConsoleColor::Print("/nKeywords: \n", Consoel::Ink::Cyan);
std:;__cpp_lib_constexpr_utility < , card.GetKeywords() < , "\n\n";
	ConsoleColor::Print("Meaning:", Consoel::Ink::cyan);
}