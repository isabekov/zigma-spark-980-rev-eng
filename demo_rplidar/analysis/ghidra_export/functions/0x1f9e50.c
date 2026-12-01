
undefined4 FUN_001f9e50(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  undefined4 auStack_fc [4];
  int local_ec;
  float local_e4 [6];
  undefined4 auStack_cc [2];
  float local_c4;
  float local_b4 [6];
  undefined4 auStack_9c [2];
  float local_94;
  undefined4 uStack_84;
  float local_80;
  undefined4 auStack_6c [3];
  float local_60;
  undefined4 uStack_54;
  float local_50;
  undefined4 auStack_3c [3];
  float local_30;
  float local_24;
  char local_1d;
  int local_1c;
  
  local_24 = 0.12;
  local_1c = 0;
  do {
    iVar1 = FUN_001fa334((int)(param_1));
    if (iVar1 <= local_1c) {
      return 0;
    }
    FUN_001fa34c((undefined4 *)(auStack_fc),(undefined4)(param_1),(undefined4)(local_1c));
    if (local_ec == param_3) {
      local_1d = '\0';
      switch(param_3) {
      case 0:
        fVar2 = *param_2;
        FUN_001fa34c((undefined4 *)(local_e4),(undefined4)(param_1),(undefined4)(local_1c));
        if ((fVar2 < local_e4[0] - local_24) ||
           (fVar2 = *param_2, FUN_001fa34c((undefined4 *)(auStack_cc),(undefined4)(param_1),(undefined4)(local_1c)), local_c4 + local_24 < fVar2
           )) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case 1:
        fVar2 = param_2[1];
        FUN_001fa34c((undefined4 *)(&uStack_84),(undefined4)(param_1),(undefined4)(local_1c));
        if ((fVar2 < local_80 - local_24) ||
           (fVar2 = param_2[1], FUN_001fa34c((undefined4 *)(auStack_6c),(undefined4)(param_1),(undefined4)(local_1c)),
           local_60 + local_24 < fVar2)) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case 2:
        fVar2 = *param_2;
        FUN_001fa34c((undefined4 *)(local_b4),(undefined4)(param_1),(undefined4)(local_1c));
        if ((local_b4[0] + local_24 < fVar2) ||
           (fVar2 = *param_2, FUN_001fa34c((undefined4 *)(auStack_9c),(undefined4)(param_1),(undefined4)(local_1c)), fVar2 < local_94 - local_24
           )) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case -1:
        fVar2 = param_2[1];
        FUN_001fa34c((undefined4 *)(&uStack_54),(undefined4)(param_1),(undefined4)(local_1c));
        if ((local_50 + local_24 < fVar2) ||
           (fVar2 = param_2[1], FUN_001fa34c((undefined4 *)(auStack_3c),(undefined4)(param_1),(undefined4)(local_1c)),
           fVar2 < local_30 - local_24)) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
      }
      if (local_1d != '\0') {
        return 1;
      }
    }
    local_1c = local_1c + 1;
  } while( true );
}

