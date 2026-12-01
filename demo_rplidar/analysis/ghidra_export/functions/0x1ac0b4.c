
void FUN_001ac0b4(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar5 = (int)param_2 - (int)param_1;
  if (iVar5 < 0x44) {
    return;
  }
  puVar2 = (uint *)(param_2);
  if (param_3 != 0) {
    do {
      uVar1 = param_1[1];
      param_3 = param_3 + -1;
      uVar7 = puVar2[-1];
      uVar4 = param_1[iVar5 >> 3];
      if (uVar1 < uVar4) {
        if (uVar7 <= uVar4) {
          if (uVar1 < uVar7) goto LAB_001ac0f2;
          goto LAB_001ac25c;
        }
LAB_001ac24c:
        uVar1 = *param_1;
        *param_1 = uVar4;
        param_1[iVar5 >> 3] = uVar1;
        uVar1 = *param_1;
        uVar4 = puVar2[-1];
      }
      else if (uVar1 < uVar7) {
LAB_001ac25c:
        uVar4 = *param_1;
        *param_1 = uVar1;
        param_1[1] = uVar4;
        uVar4 = puVar2[-1];
      }
      else {
        if (uVar7 <= uVar4) goto LAB_001ac24c;
LAB_001ac0f2:
        uVar4 = *param_1;
        *param_1 = uVar7;
        puVar2[-1] = uVar4;
        uVar1 = *param_1;
      }
      puVar6 = (uint *)(puVar2);
      param_2 = (uint *)(param_1);
      while( true ) {
        do {
          param_2 = (uint *)(param_2 + 1);
          uVar7 = *param_2;
        } while (uVar7 < uVar1);
        puVar6 = (uint *)(puVar6 + -1);
        while (uVar1 < uVar4) {
          puVar6 = (uint *)(puVar6 + -1);
          uVar4 = *puVar6;
        }
        if (puVar6 <= param_2) break;
        *param_2 = uVar4;
        *puVar6 = uVar7;
        uVar4 = puVar6[-1];
        uVar1 = *param_1;
      }
      FUN_001ac0b4((uint *)(param_2),(uint *)(puVar2),(int)(param_3));
      iVar5 = (int)param_2 - (int)param_1;
      if (iVar5 < 0x44) {
        return;
      }
      puVar2 = (uint *)(param_2);
    } while (param_3 != 0);
  }
  iVar5 = iVar5 >> 2;
  uVar1 = iVar5 + -2 >> 1;
  if (uVar1 != 7) {
    puVar2 = (uint *)(param_1 + uVar1 + 0x3ffffff6);
    do {
      HintPreloadData(puVar2);
      FUN_001abff8((int)((int)param_1),(int)(uVar1),(int)(iVar5),(uint)(puVar2[10]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 1),(int)(iVar5),(uint)(puVar2[9]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 2),(int)(iVar5),(uint)(puVar2[8]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 3),(int)(iVar5),(uint)(puVar2[7]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 4),(int)(iVar5),(uint)(puVar2[6]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 5),(int)(iVar5),(uint)(puVar2[5]));
      FUN_001abff8((int)((int)param_1),(int)(uVar1 - 6),(int)(iVar5),(uint)(puVar2[4]));
      iVar3 = uVar1 - 7;
      uVar1 = uVar1 - 8;
      FUN_001abff8((int)((int)param_1),(int)(iVar3),(int)(iVar5),(uint)(puVar2[3]));
      puVar2 = (uint *)(puVar2 + -8);
    } while (7 < uVar1);
  }
  puVar2 = (uint *)(param_1 + uVar1);
  while( true ) {
    FUN_001abff8((int)((int)param_1),(int)(uVar1),(int)(iVar5),(uint)(*puVar2));
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    puVar2 = (uint *)(puVar2 + -1);
  }
  do {
    param_2 = (uint *)(param_2 + -1);
    uVar1 = *param_2;
    *param_2 = *param_1;
    FUN_001abff8((int)((int)param_1),(int)(0),(int)((int)param_2 - (int)param_1 >> 2),(uint)(uVar1));
  } while (7 < (int)param_2 - (int)param_1);
  return;
}

