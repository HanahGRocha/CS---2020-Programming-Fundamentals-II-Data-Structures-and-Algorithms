#include "cmpslib19.h"
#include "easylogging++.h"
INITIALIZE_EASYLOGGINGPP

#include "DynamicArray.h"


int main()
{
	InitializeLogger("main4.log");

	DynamicArray arr1(24);
try
	{
      arr1[0]="Ticking away the moments that make up a dull day";
      arr1[1]="Fritter and waste the hours in an offhand way";
      arr1[2]="Kicking around on a piece of ground in your hometown";
      arr1[3]="Waiting for someone or something to show you the way";
      arr1[4]="Tired of lying in the sunshine, staying home to watch the rain";
      arr1[5]="You are young and life is long, and there is time to kill today";
      arr1[6]="And then one day you find ten years have got behind you";
      arr1[7]="No one told you when to run, you missed the starting gun";
      arr1[8]="And you run, and you run to catch up with the sun but it's sinking";
      arr1[9]="Racing around to come up behind you again";
      arr1[10]="The sun is the same in a relative way but you're older";
      arr1[11]="Shorter of breath and one day closer to death";
      arr1[12]="Every year is getting shorter, never seem to find the time";
      arr1[13]="Plans that either come to naught or half a page of scribbled lines";
      arr1[14]="Hanging on in quiet desperation is the English way";
      arr1[15]="The time is gone, the song is over, thought I'd something more to say";
      arr1[16]="Home, home again";
      arr1[17]="I like to be here when I can";
      arr1[18]="And when I come home cold and tired";
      arr1[19]="It's good to warm my bones beside the fire";
      arr1[20]="Far away across the field";
      arr1[21]="The tolling of the iron bell";
      arr1[22]="Calls the faithful to their knees";
      arr1[23]="To hear the softly spoken magic spells";
      arr1[24]="THIS LINE SHOULD NOT BE ADDED, THE ARRAY IS NOT BIG ENOUGH";
     }
     catch (const char * val)
     {
         cout << "Exception cought, val=" << val << endl;
     }

	cout << arr1.ToString() << endl;


	return 0;
}

