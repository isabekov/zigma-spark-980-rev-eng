
void FUN_000c19f0(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  void *pvVar14;
  void *pvVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar2 = (undefined4 *)((undefined4 *)*param_1);
  iVar7 = (int)puVar12 - (int)puVar2;
  iVar5 = iVar7 >> 2;
  uVar9 = iVar5 * -0x45d1745d;
  if (uVar9 == 0) {
    uVar9 = 0x2c;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x5d1745d < (uint)(iVar5 * 0x745d1746))) {
    uVar9 = 0xfffffffc;
  }
  else {
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    uVar9 = 0;
    if (iVar5 * 0x745d1746 == 0) goto LAB_000c1a38;
    uVar9 = iVar5 * 8;
  }
  puVar3 = (undefined4 *)(operator_new(uVar9));
  puVar2 = (undefined4 *)((undefined4 *)*param_1);
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar7 = (int)puVar12 - (int)puVar2;
LAB_000c1a38:
  iVar5 = (int)puVar3 + iVar7;
  if (iVar5 != 0) {
    piVar4 = (int *)((int *)param_2[8]);
    piVar6 = (int *)((int *)param_2[9]);
    uVar13 = (int)piVar6 - (int)piVar4;
    *(undefined4 *)((int)puVar3 + iVar7) = *param_2;
    uVar8 = param_2[1];
    uVar10 = ((int)uVar13 >> 2) * -0x33333333;
    uVar17 = param_2[3];
    *(undefined4 *)(iVar5 + 0x20) = 0;
    uVar16 = param_2[2];
    *(undefined4 *)(iVar5 + 4) = uVar8;
    uVar8 = param_2[4];
    *(undefined4 *)(iVar5 + 8) = uVar16;
    *(undefined4 *)(iVar5 + 0xc) = uVar17;
    uVar16 = param_2[5];
    uVar17 = param_2[6];
    *(undefined4 *)(iVar5 + 0x10) = uVar8;
    uVar1 = *(undefined1 *)(param_2 + 7);
    *(undefined4 *)(iVar5 + 0x14) = uVar16;
    *(undefined4 *)(iVar5 + 0x18) = uVar17;
    *(undefined1 *)(iVar5 + 0x1c) = uVar1;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (uVar10 != 0) {
      if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar13));
      piVar6 = (int *)((int *)param_2[9]);
      piVar4 = (int *)((int *)param_2[8]);
    }
    *(undefined4 **)(iVar5 + 0x20) = (undefined4 *)(puVar2);
    *(uint *)(iVar5 + 0x28) = uVar13 + (int)puVar2;
    *(undefined4 **)(iVar5 + 0x24) = (undefined4 *)(puVar2);
    puVar2 = (undefined4 *)(FUN_000c1888((int *)(piVar4),(int *)(piVar6),(undefined4 *)(puVar2)));
    *(undefined4 **)(iVar5 + 0x24) = (undefined4 *)(puVar2);
    puVar2 = (undefined4 *)((undefined4 *)*param_1);
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  puVar2 = (undefined4 *)(FUN_000c1150((undefined4 *)(puVar2),(undefined4 *)(puVar12),(undefined4 *)(puVar3)));
  pvVar14 = (void *)((void *)*param_1);
  pvVar15 = (void *)((void *)param_1[1]);
  if (pvVar14 != pvVar15) {
    do {
      puVar12 = (undefined4 *)(*(undefined4 **)((int)pvVar14 + 0x20));
      puVar11 = (undefined4 *)(*(undefined4 **)((int)pvVar14 + 0x24));
      if (puVar12 != puVar11) {
        do {
          if ((void *)*puVar12 != (void *)0x0) {
            operator_delete((void *)*puVar12);
          }
          puVar12 = (undefined4 *)(puVar12 + 5);
        } while (puVar11 != puVar12);
        puVar11 = (undefined4 *)(*(undefined4 **)((int)pvVar14 + 0x20));
      }
      if (puVar11 != (undefined4 *)0x0) {
        operator_delete(puVar11);
      }
      pvVar14 = (void *)((void *)((int)pvVar14 + 0x2c));
    } while (pvVar15 != pvVar14);
    pvVar15 = (void *)((void *)*param_1);
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *param_1 = (int)puVar3;
  param_1[2] = (int)puVar3 + uVar9;
  param_1[1] = (int)(puVar2 + 0xb);
  return;
}

