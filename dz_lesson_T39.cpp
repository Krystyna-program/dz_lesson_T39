#include <iostream>
#include "Violation.h"
#include "BaseFine.h"

int main()
{
    BaseFine a;

    a.addViolation("AX000XQ", Violation("Leonardo", "Working", "2025-06-10", 150));
    a.addViolation("AX000XQ", Violation("Leonardo", "Working", "2025-06-11", 150));
    a.addViolation("AX000XQ", Violation("Leonardo", "Working", "2025-06-12", 150));
    a.addViolation("AX000XG", Violation("NAME NAME NAME", "Parking", "2025-05-05", 120));
    a.addViolation("AX000XZ", Violation("Maria", "Dog", "2025-10-12", 130));

    a.show();
    cout << "============================================================================\n";

    a.findByNumber("AX000XZ");
    cout << "============================================================================\n";

    a.countSum("AX000XQ");
    cout << "============================================================================\n";

    a.payNum("AX000XQ", "2025-06-11", 200);
    cout << "============================================================================\n";

    a.show(); 
    cout << "============================================================================\n";
    a.findTime("2025-04-25", "2025-05-06");
}