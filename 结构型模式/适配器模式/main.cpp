#include "Adapter.h"
#include "Adaptee.h"
#include "Target.h"

int main()
{
	Adaptee *adaptee = new Adaptee();
	Target *tar = new Adapter(adaptee);
	tar->request();

	return 0;
}
