
void FUN_00192608(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint local_2c;
  
  piVar4 = (int *)((int *)*param_1);
  piVar13 = (int *)((int *)param_1[1]);
  iVar3 = (int)piVar13 - (int)piVar4;
  iVar1 = iVar3 >> 3;
  uVar5 = iVar1 * -0x33333333;
  if (uVar5 == 0) {
    local_2c = 0x28;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x6666666 < (uint)(iVar1 * -0x66666666))) {
    local_2c = 0xfffffff0;
  }
  else {
    if (iVar1 * -0x66666666 == 0) {
      piVar2 = (int *)((int *)0x0);
      local_2c = 0;
      goto LAB_0019265c;
    }
    local_2c = iVar1 << 4;
  }
  piVar2 = (int *)(operator_new(local_2c));
  piVar4 = (int *)((int *)*param_1);
  piVar13 = (int *)((int *)param_1[1]);
  iVar3 = (int)piVar13 - (int)piVar4;
LAB_0019265c:
  if ((uint *)((int)piVar2 + iVar3) != (uint *)0x0) {
    FUN_0018fa90((uint *)((uint *)((int)piVar2 + iVar3)),(undefined4 *)(param_2));
    piVar4 = (int *)((int *)*param_1);
    piVar13 = (int *)((int *)param_1[1]);
  }
  if (piVar13 == piVar4) {
    piVar10 = (int *)(piVar2 + 10);
  }
  else {
    piVar9 = (int *)(piVar2 + 2);
    piVar7 = (int *)(piVar4 + 2);
    piVar10 = (int *)(piVar2);
    while( true ) {
      if (piVar10 != (int *)0x0) {
        piVar9[-2] = (int)piVar9;
        if (piVar7 == (int *)piVar7[-2]) {
          iVar1 = piVar7[1];
          iVar3 = piVar7[2];
          iVar6 = piVar7[3];
          *piVar9 = *piVar7;
          piVar9[1] = iVar1;
          piVar9[2] = iVar3;
          piVar9[3] = iVar6;
        }
        else {
          piVar9[-2] = piVar7[-2];
          *piVar9 = *piVar7;
        }
        iVar1 = piVar7[7];
        piVar9[-1] = piVar7[-1];
        piVar7[-1] = 0;
        piVar7[-2] = (int)piVar7;
        *(undefined1 *)piVar7 = 0;
        piVar9[4] = 0;
        piVar9[5] = 0;
        piVar9[6] = 0;
        *(char *)(piVar9 + 7) = (char)iVar1;
        libbacktrace_libstdcxx_3c83d4((int *)(piVar10));
        piVar7[-1] = 0;
        *(undefined1 *)piVar7[-2] = 0;
        libbacktrace_libstdcxx_3c83d4((int *)(piVar4));
      }
      piVar4 = (int *)(piVar4 + 10);
      piVar7 = (int *)(piVar7 + 10);
      piVar9 = (int *)(piVar9 + 10);
      if (piVar13 == piVar4) break;
      piVar10 = (int *)(piVar10 + 10);
    }
    piVar4 = (int *)((int *)*param_1);
    piVar10 = (int *)(piVar10 + 0x14);
    piVar13 = (int *)((int *)param_1[1]);
    if (piVar4 != piVar13) {
      piVar7 = (int *)(piVar4 + 2);
      do {
        puVar8 = (undefined4 *)((undefined4 *)piVar7[5]);
        puVar11 = (undefined4 *)((undefined4 *)piVar7[4]);
        if ((undefined4 *)piVar7[4] != puVar8) {
          do {
            puVar12 = (undefined4 *)(puVar11 + 0xb);
            FUN_0004dfb4((undefined4 *)(puVar11));
            puVar11 = (undefined4 *)(puVar12);
          } while (puVar8 != puVar12);
          puVar8 = (undefined4 *)((undefined4 *)piVar7[4]);
        }
        if (puVar8 != (undefined4 *)0x0) {
          operator_delete(puVar8);
        }
        if ((int *)piVar7[-2] != piVar7) {
          operator_delete((int *)piVar7[-2]);
        }
        piVar4 = (int *)(piVar4 + 10);
        piVar7 = (int *)(piVar7 + 10);
      } while (piVar13 != piVar4);
      piVar13 = (int *)((int *)*param_1);
    }
  }
  if (piVar13 != (int *)0x0) {
    operator_delete(piVar13);
  }
  *param_1 = (int)piVar2;
  param_1[1] = (int)piVar10;
  param_1[2] = local_2c + (int)piVar2;
  return;
}

