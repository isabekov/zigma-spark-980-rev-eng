
void FUN_00027188(__pid_t param_1)

{
  do {
    FUN_0004be64((int)(120000));
    if (DAT_00468adc == DAT_0048ea04) {
      DAT_0048e5c0 = 0xc9;
      kill(param_1,0xf);
      FUN_0004be64((int)(1000));
      kill(param_1,9);
    }
    DAT_00468adc = DAT_0048ea04;
  } while( true );
}

