
int * FUN_000fc7e4(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  piVar6 = (int *)((int *)*param_2);
  piVar13 = (int *)((int *)param_2[1]);
  piVar8 = (int *)((int *)*param_1);
  uVar2 = (int)piVar13 - (int)piVar6;
  uVar10 = ((int)uVar2 >> 2) * -0x69d0369d;
  if ((uint)((param_1[2] - (int)piVar8 >> 2) * -0x69d0369d) < uVar10) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar11 = (undefined4 *)(puVar1);
    if (uVar10 != 0) {
      if (0xda740d < uVar10) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar1 = (undefined4 *)(operator_new(uVar2));
      puVar11 = (undefined4 *)(puVar1);
    }
    for (; piVar6 != piVar13; piVar6 = (int *)(piVar6 + 0x4b)) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_000fc0e8((undefined4 *)(puVar1),(int *)(piVar6));
      }
      puVar1 = (undefined4 *)(puVar1 + 0x4b);
    }
    puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
    puVar1 = (undefined4 *)((undefined4 *)*param_1);
    if ((undefined4 *)*param_1 != puVar9) {
      do {
        puVar7 = (undefined4 *)(puVar1 + 0x4b);
        FUN_000ffaf8((undefined4 *)(puVar1));
        puVar1 = (undefined4 *)(puVar7);
      } while (puVar9 != puVar7);
      puVar9 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar9 != (undefined4 *)0x0) {
      operator_delete(puVar9);
    }
    *param_1 = (int)puVar11;
    iVar4 = uVar2 + (int)puVar11;
    param_1[2] = iVar4;
    goto LAB_000fc9b4;
  }
  piVar14 = (int *)((int *)param_1[1]);
  iVar4 = (int)piVar14 - (int)piVar8;
  uVar12 = (iVar4 >> 2) * -0x69d0369d;
  if (uVar12 < uVar10) {
    if (0 < (int)uVar12) {
      do {
        FUN_000fbb90((int *)(piVar8),(int *)(piVar6));
        FUN_000fbb90((int *)(piVar8 + 3),(int *)(piVar6 + 3));
        FUN_000956e0((int *)(piVar8 + 6),(int *)(piVar6 + 6));
        FUN_000956e0((int *)(piVar8 + 9),(int *)(piVar6 + 9));
        FUN_000956e0((int *)(piVar8 + 0xc),(int *)(piVar6 + 0xc));
        FUN_000956e0((int *)(piVar8 + 0xf),(int *)(piVar6 + 0xf));
        FUN_000956e0((int *)(piVar8 + 0x12),(int *)(piVar6 + 0x12));
        FUN_000956e0((int *)(piVar8 + 0x15),(int *)(piVar6 + 0x15));
        iVar4 = piVar6[0x19];
        iVar3 = piVar6[0x1a];
        iVar5 = piVar6[0x1b];
        HintPreloadData(piVar6 + 99);
        HintPreloadData(piVar8 + 99);
        piVar8[0x18] = piVar6[0x18];
        piVar8[0x19] = iVar4;
        piVar8[0x1a] = iVar3;
        piVar8[0x1b] = iVar5;
        HintPreloadData(piVar6 + 0x8c);
        iVar4 = piVar6[0x1d];
        iVar3 = piVar6[0x1e];
        iVar5 = piVar6[0x1f];
        HintPreloadData(piVar8 + 0x8c);
        piVar8[0x1c] = piVar6[0x1c];
        piVar8[0x1d] = iVar4;
        piVar8[0x1e] = iVar3;
        piVar8[0x1f] = iVar5;
        iVar4 = piVar6[0x21];
        piVar8[0x20] = piVar6[0x20];
        piVar8[0x21] = iVar4;
        FUN_000956e0((int *)(piVar8 + 0x22),(int *)(piVar6 + 0x22));
        FUN_000956e0((int *)(piVar8 + 0x25),(int *)(piVar6 + 0x25));
        FUN_000956e0((int *)(piVar8 + 0x28),(int *)(piVar6 + 0x28));
        FUN_000956e0((int *)(piVar8 + 0x2b),(int *)(piVar6 + 0x2b));
        FUN_000956e0((int *)(piVar8 + 0x2e),(int *)(piVar6 + 0x2e));
        FUN_000956e0((int *)(piVar8 + 0x31),(int *)(piVar6 + 0x31));
        FUN_000956e0((int *)(piVar8 + 0x34),(int *)(piVar6 + 0x34));
        FUN_000956e0((int *)(piVar8 + 0x37),(int *)(piVar6 + 0x37));
        FUN_000956e0((int *)(piVar8 + 0x3a),(int *)(piVar6 + 0x3a));
        FUN_000fbc50((int *)(piVar8 + 0x3d),(int *)(piVar6 + 0x3d));
        piVar8[0x40] = piVar6[0x40];
        uVar12 = uVar12 - 1;
        piVar8[0x41] = piVar6[0x41];
        piVar8[0x42] = piVar6[0x42];
        iVar4 = piVar6[0x44];
        piVar8[0x43] = piVar6[0x43];
        piVar8[0x44] = iVar4;
        iVar4 = piVar6[0x46];
        piVar8[0x45] = piVar6[0x45];
        piVar8[0x46] = iVar4;
        iVar4 = piVar6[0x48];
        iVar3 = piVar6[0x49];
        iVar5 = piVar6[0x4a];
        piVar8[0x47] = piVar6[0x47];
        piVar8[0x48] = iVar4;
        piVar8[0x49] = iVar3;
        piVar8[0x4a] = iVar5;
        piVar6 = (int *)(piVar6 + 0x4b);
        piVar8 = (int *)(piVar8 + 0x4b);
      } while (uVar12 != 0);
      piVar8 = (int *)((int *)*param_1);
      piVar14 = (int *)((int *)param_1[1]);
      piVar6 = (int *)((int *)*param_2);
      piVar13 = (int *)((int *)param_2[1]);
      iVar4 = (int)piVar14 - (int)piVar8;
    }
    piVar6 = (int *)((int *)((int)piVar6 + iVar4));
    if (piVar6 != piVar13) {
      do {
        if (piVar14 != (int *)0x0) {
          FUN_000fc0e8((undefined4 *)(piVar14),(int *)(piVar6));
        }
        piVar6 = (int *)(piVar6 + 0x4b);
        piVar14 = (int *)(piVar14 + 0x4b);
      } while (piVar6 != piVar13);
      goto LAB_000fc9ac;
    }
  }
  else {
    if (0 < (int)uVar10) {
      piVar13 = (int *)(piVar8);
      do {
        FUN_000fbb90((int *)(piVar13),(int *)(piVar6));
        FUN_000fbb90((int *)(piVar13 + 3),(int *)(piVar6 + 3));
        FUN_000956e0((int *)(piVar13 + 6),(int *)(piVar6 + 6));
        FUN_000956e0((int *)(piVar13 + 9),(int *)(piVar6 + 9));
        FUN_000956e0((int *)(piVar13 + 0xc),(int *)(piVar6 + 0xc));
        FUN_000956e0((int *)(piVar13 + 0xf),(int *)(piVar6 + 0xf));
        FUN_000956e0((int *)(piVar13 + 0x12),(int *)(piVar6 + 0x12));
        FUN_000956e0((int *)(piVar13 + 0x15),(int *)(piVar6 + 0x15));
        iVar4 = piVar6[0x19];
        iVar3 = piVar6[0x1a];
        iVar5 = piVar6[0x1b];
        HintPreloadData(piVar6 + 99);
        HintPreloadData(piVar13 + 99);
        piVar13[0x18] = piVar6[0x18];
        piVar13[0x19] = iVar4;
        piVar13[0x1a] = iVar3;
        piVar13[0x1b] = iVar5;
        HintPreloadData(piVar6 + 0x8c);
        iVar4 = piVar6[0x1d];
        iVar3 = piVar6[0x1e];
        iVar5 = piVar6[0x1f];
        HintPreloadData(piVar13 + 0x8c);
        piVar13[0x1c] = piVar6[0x1c];
        piVar13[0x1d] = iVar4;
        piVar13[0x1e] = iVar3;
        piVar13[0x1f] = iVar5;
        iVar4 = piVar6[0x21];
        piVar13[0x20] = piVar6[0x20];
        piVar13[0x21] = iVar4;
        FUN_000956e0((int *)(piVar13 + 0x22),(int *)(piVar6 + 0x22));
        FUN_000956e0((int *)(piVar13 + 0x25),(int *)(piVar6 + 0x25));
        FUN_000956e0((int *)(piVar13 + 0x28),(int *)(piVar6 + 0x28));
        FUN_000956e0((int *)(piVar13 + 0x2b),(int *)(piVar6 + 0x2b));
        FUN_000956e0((int *)(piVar13 + 0x2e),(int *)(piVar6 + 0x2e));
        FUN_000956e0((int *)(piVar13 + 0x31),(int *)(piVar6 + 0x31));
        FUN_000956e0((int *)(piVar13 + 0x34),(int *)(piVar6 + 0x34));
        FUN_000956e0((int *)(piVar13 + 0x37),(int *)(piVar6 + 0x37));
        FUN_000956e0((int *)(piVar13 + 0x3a),(int *)(piVar6 + 0x3a));
        FUN_000fbc50((int *)(piVar13 + 0x3d),(int *)(piVar6 + 0x3d));
        uVar10 = uVar10 - 1;
        piVar13[0x40] = piVar6[0x40];
        piVar13[0x41] = piVar6[0x41];
        piVar13[0x42] = piVar6[0x42];
        iVar4 = piVar6[0x44];
        piVar13[0x43] = piVar6[0x43];
        piVar13[0x44] = iVar4;
        iVar4 = piVar6[0x46];
        piVar13[0x45] = piVar6[0x45];
        piVar13[0x46] = iVar4;
        iVar4 = piVar6[0x48];
        iVar3 = piVar6[0x49];
        iVar5 = piVar6[0x4a];
        piVar13[0x47] = piVar6[0x47];
        piVar13[0x48] = iVar4;
        piVar13[0x49] = iVar3;
        piVar13[0x4a] = iVar5;
        piVar6 = (int *)(piVar6 + 0x4b);
        piVar13 = (int *)(piVar13 + 0x4b);
      } while (uVar10 != 0);
      piVar14 = (int *)((int *)param_1[1]);
      piVar8 = (int *)((int *)((int)piVar8 + uVar2));
    }
    for (; piVar14 != piVar8; piVar8 = (int *)(piVar8 + 0x4b)) {
      FUN_000ffaf8((undefined4 *)(piVar8));
    }
LAB_000fc9ac:
    piVar8 = (int *)((int *)*param_1);
  }
  iVar4 = (int)piVar8 + uVar2;
LAB_000fc9b4:
  param_1[1] = iVar4;
  return (int *)(param_1);
}

