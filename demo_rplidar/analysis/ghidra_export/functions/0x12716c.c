
void FUN_0012716c(int *param_1,int *param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if ((int)param_2 - (int)param_1 < 0x193c) {
    return;
  }
  if (param_3 != 0) {
    piVar5 = (int *)(param_2);
LAB_001271a2:
    iVar2 = param_1[0x5f];
    param_3 = param_3 + -1;
    iVar3 = (((int)piVar5 - (int)param_1 >> 2) * -0x2b1da461) / 2;
    iVar4 = param_1[iVar3 * 0x5f];
    piVar1 = (int *)(param_1 + iVar3 * 0x5f);
    iVar3 = piVar5[-0x5f];
    if (iVar2 < iVar4) {
      if (iVar3 <= iVar4) {
        if (iVar3 <= iVar2) goto LAB_001271d4;
LAB_00127264:
        piVar1 = (int *)(piVar5 + -0x5f);
      }
    }
    else {
      if (iVar2 < iVar3) {
LAB_001271d4:
        FUN_0012713c((void *)(param_1),(void *)(param_1 + 0x5f));
        goto LAB_001271dc;
      }
      if (iVar4 < iVar3) goto LAB_00127264;
    }
    FUN_0012713c((void *)(param_1),(void *)(piVar1));
LAB_001271dc:
    iVar2 = *param_1;
    param_2 = (int *)(param_1 + 0x5f);
    piVar1 = (int *)(piVar5);
    piVar6 = (int *)(param_1 + 0xbe);
    do {
      HintPreloadData(piVar6 + 0x299);
      if (iVar2 <= *param_2) {
        do {
          piVar1 = (int *)(piVar1 + -0x5f);
        } while (iVar2 < *piVar1);
        if (piVar1 <= param_2) goto LAB_00127216;
        FUN_0012713c((void *)(param_2),(void *)(piVar1));
        iVar2 = *param_1;
      }
      param_2 = (int *)(param_2 + 0x5f);
      piVar6 = (int *)(piVar6 + 0x5f);
    } while( true );
  }
  FUN_00101614((int)((int)param_1),(int)((int)param_2));
LAB_00127240:
  do {
    param_2 = (int *)(param_2 + -0x5f);
    FUN_00101690((void *)(param_1),(int)((int)param_2),(void *)(param_2));
  } while (0x2f7 < (int)param_2 - (int)param_1);
  return;
LAB_00127216:
  FUN_0012716c((int *)(param_2),(int *)(piVar5),(int)(param_3),(undefined1)(param_4));
  if ((int)param_2 - (int)param_1 < 0x193c) {
    return;
  }
  piVar5 = (int *)(param_2);
  if (param_3 == 0) goto code_r0x00127234;
  goto LAB_001271a2;
code_r0x00127234:
  FUN_00101614((int)((int)param_1),(int)((int)param_2));
  goto LAB_00127240;
}

