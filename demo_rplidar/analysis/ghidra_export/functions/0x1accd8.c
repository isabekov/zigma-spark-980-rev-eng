
void FUN_001accd8(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  if (uVar5 != 0) {
    iVar15 = *(int *)(param_1 + 8);
    uVar1 = uVar5;
    if (uVar5 < 9) {
      uVar2 = 0;
    }
    else {
      iVar4 = iVar15 + 100;
      uVar2 = (uVar5 - 9 & 0xfffffff8) + 8;
      uVar16 = 0;
      do {
        uVar16 = uVar16 + 8;
        if (*(int *)(iVar4 + -0x60) == 1) {
          iVar9 = -1;
        }
        else {
          iVar9 = 0;
        }
        if (*(int *)(iVar4 + -100) == 1) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        if (*(int *)(iVar4 + -0x5c) == 1) {
          iVar12 = -1;
        }
        else {
          iVar12 = 0;
        }
        if (*(int *)(iVar4 + -0x58) == 1) {
          iVar13 = -1;
        }
        else {
          iVar13 = 0;
        }
        if (*(int *)(iVar4 + -0x54) == 1) {
          iVar14 = -1;
        }
        else {
          iVar14 = 0;
        }
        if (*(int *)(iVar4 + -0x50) == 1) {
          iVar10 = -1;
        }
        else {
          iVar10 = 0;
        }
        if (*(int *)(iVar4 + -0x4c) == 1) {
          iVar8 = -1;
        }
        else {
          iVar8 = 0;
        }
        if (*(int *)(iVar4 + -0x48) == 1) {
          iVar6 = -1;
        }
        else {
          iVar6 = 0;
        }
        HintPreloadData(iVar4);
        uVar1 = uVar1 + iVar9 + iVar11 + iVar12 + iVar13 + iVar14 + iVar10 + iVar8 + iVar6;
        iVar4 = iVar4 + 0x20;
      } while (uVar16 != uVar2);
    }
    piVar7 = (int *)((int *)(iVar15 + uVar2 * 4));
    do {
      uVar2 = uVar2 + 1;
      if (*piVar7 == 1) {
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      uVar1 = uVar1 + iVar4;
      piVar7 = (int *)(piVar7 + 1);
    } while (uVar2 < uVar5);
    if (uVar5 != uVar1) {
      iVar4 = 0;
      piVar7 = (int *)((int *)(iVar15 + -4));
      uVar2 = 0;
      if (uVar1 == 0) {
        FUN_001acacc((int)(param_1 + 4),(uint)(0));
        *(undefined4 *)(param_1 + 0x18) = 1;
        return;
      }
      do {
        piVar7 = (int *)(piVar7 + 1);
        if (*piVar7 != 1) {
          iVar9 = *(int *)(param_1 + 0x10);
          *(int *)(iVar15 + iVar4 * 4) = *piVar7;
          *(undefined4 *)(iVar9 + iVar4 * 4) = *(undefined4 *)(iVar9 + uVar2 * 4);
          iVar4 = iVar4 + 1;
          uVar5 = *(uint *)(param_1 + 0x14);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar5);
      FUN_001acacc((int)(param_1 + 4),(uint)(uVar1));
      FUN_001a4530((int *)(*(int **)(param_1 + 8)),(int)((int)(*(int **)(param_1 + 8) + *(int *)(param_1 + 0x14))),
                   (int *)(*(int **)(param_1 + 0xc)),(int)(*(int *)(param_1 + 0x1c)));
      if (*(int *)(param_1 + 0x14) != 0) {
        piVar7 = (int *)(*(int **)(param_1 + 0xc));
        piVar3 = (int *)(*(int **)(param_1 + 0x10));
        if (*piVar3 == *piVar7) {
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            if (iVar15 == *(int *)(param_1 + 0x14)) goto LAB_001ace2e;
            piVar7 = (int *)(piVar7 + 1);
            piVar3 = (int *)(piVar3 + 1);
          } while (*piVar7 == *piVar3);
        }
        *(undefined1 *)(param_1 + 0x20) = 0;
        return;
      }
LAB_001ace2e:
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
  }
  return;
}

