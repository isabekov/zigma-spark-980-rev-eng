
void FUN_0014c110(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_20;
  int *local_1c;
  
  piVar1 = (int *)((int *)FUN_0014c018((int *)(param_1),(undefined4 *)(param_3)));
  local_1c = (int *)((int *)FUN_0014c018((int *)(param_2),(undefined4 *)(param_3)));
  piVar2 = (int *)((int *)param_3[3]);
  piVar7 = (int *)((int *)param_3[4]);
  iVar4 = (int)piVar7 - (int)piVar2;
  if (iVar4 >> 5 < 1) {
    piVar3 = (int *)(extraout_r2);
  }
  else {
    piVar6 = (int *)(piVar2 + (iVar4 >> 5) * 8);
    piVar5 = (int *)(piVar2 + 6);
    do {
      while( true ) {
        if (piVar1 == (int *)piVar5[-6]) {
          piVar3 = (int *)((int *)piVar5[-5]);
          HintPreloadData(piVar2 + 0x29);
          if (local_1c == piVar3) goto LAB_0014c18e;
        }
        else if ((local_1c == (int *)piVar5[-6]) && (piVar3 = (int *)((int *)piVar5[-5]), piVar1 == piVar3))
        goto LAB_0014c18e;
        piVar3 = (int *)(piVar2 + 2);
        if (piVar1 == (int *)piVar5[-4]) {
          if (local_1c == (int *)piVar5[-3]) {
            piVar2 = (int *)(piVar3);
            goto LAB_0014c18e;
          }
        }
        else if ((local_1c == (int *)piVar5[-4]) && (piVar1 == (int *)piVar5[-3])) {
          piVar2 = (int *)(piVar3);
          goto LAB_0014c18e;
        }
        if (piVar1 == (int *)piVar5[-2]) {
          piVar3 = (int *)((int *)piVar5[-1]);
          if (local_1c == piVar3) {
            piVar2 = (int *)(piVar2 + 4);
            goto LAB_0014c18e;
          }
        }
        else if ((local_1c == (int *)piVar5[-2]) && (piVar3 = (int *)((int *)piVar5[-1]), piVar1 == piVar3))
        {
          piVar2 = (int *)(piVar2 + 4);
          goto LAB_0014c18e;
        }
        if (piVar1 != (int *)*piVar5) break;
        piVar3 = (int *)((int *)piVar5[1]);
        if (local_1c == piVar3) {
LAB_0014c1b4:
          piVar2 = (int *)(piVar5);
          goto LAB_0014c18e;
        }
LAB_0014c172:
        piVar2 = (int *)(piVar2 + 8);
        piVar5 = (int *)(piVar5 + 8);
        if (piVar6 == piVar2) goto LAB_0014c1e8;
      }
      if (local_1c != (int *)*piVar5) goto LAB_0014c172;
      piVar3 = (int *)((int *)piVar5[1]);
      if (piVar1 == piVar3) goto LAB_0014c1b4;
      piVar2 = (int *)(piVar2 + 8);
      piVar5 = (int *)(piVar5 + 8);
    } while (piVar6 != piVar2);
LAB_0014c1e8:
    iVar4 = (int)piVar7 - (int)piVar6;
    piVar2 = (int *)(piVar6);
  }
  iVar4 = iVar4 >> 3;
  if (iVar4 == 2) {
LAB_0014c226:
    if (piVar1 == (int *)*piVar2) {
      if (local_1c != (int *)piVar2[1]) goto LAB_0014c230;
    }
    else if ((local_1c != (int *)*piVar2) || (piVar1 != (int *)piVar2[1])) {
LAB_0014c230:
      piVar2 = (int *)(piVar2 + 2);
      goto LAB_0014c232;
    }
LAB_0014c242:
  }
  else if (iVar4 == 3) {
    if (piVar1 == (int *)*piVar2) {
      if (local_1c != (int *)piVar2[1]) goto LAB_0014c224;
    }
    else {
      if ((local_1c != (int *)*piVar2) || (piVar1 != (int *)piVar2[1])) {
LAB_0014c224:
        piVar2 = (int *)(piVar2 + 2);
        goto LAB_0014c226;
      }
    }
  }
  else {
    if (iVar4 != 1) goto LAB_0014c1fa;
LAB_0014c232:
    if (piVar1 != (int *)*piVar2) {
      if ((local_1c != (int *)*piVar2) || (piVar1 != (int *)piVar2[1])) goto LAB_0014c1fa;
      goto LAB_0014c242;
    }
    if (local_1c != (int *)piVar2[1]) goto LAB_0014c1fa;
  }
LAB_0014c18e:
  if (piVar2 != piVar7) {
    return;
  }
LAB_0014c1fa:
  if (piVar7 == (int *)param_3[5]) {
    local_20 = (int *)(piVar1);
    FUN_0012e7c0((undefined4 *)(param_3 + 3),(undefined4 *)(&local_20),(undefined4)(piVar3),(undefined4)((int *)param_3[5]));
  }
  else {
    if (piVar7 != (int *)0x0) {
      *piVar7 = (int)piVar1;
      piVar7[1] = (int)local_1c;
    }
    param_3[4] = piVar7 + 2;
  }
  return;
}

