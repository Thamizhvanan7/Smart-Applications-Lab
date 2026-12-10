VAR
    START       AT %IX0.0 : BOOL;
    RESET       AT %IX0.1 : BOOL;
    SENSOR      AT %IX0.2 : BOOL;
    DELAYED_OUT AT %QX0.0 : BOOL;
    FULL        AT %QX0.1 : BOOL;
    T1 : TON;
    C1 : CTU;
END_VAR

T1(IN := START, PT := T#5s);
DELAYED_OUT := T1.Q;

C1(CU := SENSOR, R := RESET, PV := 10);
FULL := C1.Q;
