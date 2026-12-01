
void FUN_001ab450(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar5 = (int)param_2 - (int)param_1;
  if (iVar5 < 0x44) {
    return;
  }
  do {
    if (param_3 == 0) {
      iVar5 = iVar5 >> 2;
      uVar1 = iVar5 + -2 >> 1;
      if (uVar1 != 7) {
        puVar6 = (uint *)(param_1 + uVar1 + 0x3ffffff6);
        do {
          HintPreloadData(puVar6);
          FUN_001ab39c((int)((int)param_1),(int)(uVar1),(int)(iVar5),(uint)(puVar6[10]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 1),(int)(iVar5),(uint)(puVar6[9]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 2),(int)(iVar5),(uint)(puVar6[8]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 3),(int)(iVar5),(uint)(puVar6[7]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 4),(int)(iVar5),(uint)(puVar6[6]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 5),(int)(iVar5),(uint)(puVar6[5]));
          FUN_001ab39c((int)((int)param_1),(int)(uVar1 - 6),(int)(iVar5),(uint)(puVar6[4]));
          iVar3 = uVar1 - 7;
          uVar1 = uVar1 - 8;
          FUN_001ab39c((int)((int)param_1),(int)(iVar3),(int)(iVar5),(uint)(puVar6[3]));
          puVar6 = (uint *)(puVar6 + -8);
        } while (7 < uVar1);
      }
      puVar6 = (uint *)(param_1 + uVar1);
      while( true ) {
        FUN_001ab39c((int)((int)param_1),(int)(uVar1),(int)(iVar5),(uint)(*puVar6));
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        puVar6 = (uint *)(puVar6 + -1);
      }
      do {
        param_2 = (uint *)(param_2 + -1);
        uVar1 = *param_2;
        *param_2 = *param_1;
        FUN_001ab39c((int)((int)param_1),(int)(0),(int)((int)param_2 - (int)param_1 >> 2),(uint)(uVar1));
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    uVar2 = param_1[1];
    param_3 = param_3 + -1;
    uVar1 = param_2[-1];
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    uVar4 = param_1[iVar5];
    if (uVar2 < uVar4) {
      if (uVar4 < uVar1) {
LAB_001ab5f0:
        uVar1 = *param_1;
        *param_1 = uVar4;
        param_1[iVar5] = uVar1;
        uVar2 = *param_1;
        uVar4 = param_2[-1];
      }
      else {
        if (uVar1 <= uVar2) goto LAB_001ab600;
LAB_001ab496:
        uVar4 = *param_1;
        *param_1 = uVar1;
        param_2[-1] = uVar4;
        uVar2 = *param_1;
      }
    }
    else {
      if (uVar1 <= uVar2) {
        if (uVar4 < uVar1) goto LAB_001ab496;
        goto LAB_001ab5f0;
      }
LAB_001ab600:
      uVar1 = *param_1;
      *param_1 = uVar2;
      param_1[1] = uVar1;
      uVar4 = param_2[-1];
    }
    puVar6 = (uint *)(param_2);
    puVar7 = (uint *)(param_1);
    while( true ) {
      do {
        puVar7 = (uint *)(puVar7 + 1);
        uVar1 = *puVar7;
      } while (uVar1 < uVar2);
      puVar6 = (uint *)(puVar6 + -1);
      while (uVar2 < uVar4) {
        puVar6 = (uint *)(puVar6 + -1);
        uVar4 = *puVar6;
      }
      if (puVar6 <= puVar7) break;
      *puVar7 = uVar4;
      *puVar6 = uVar1;
      uVar4 = puVar6[-1];
      uVar2 = *param_1;
    }
    FUN_001ab450((uint *)(puVar7),(uint *)(param_2),(int)(param_3));
    iVar5 = (int)puVar7 - (int)param_1;
    param_2 = (uint *)(puVar7);
    if (iVar5 < 0x44) {
      return;
    }
  } while( true );
}

