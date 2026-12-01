
undefined4 * FUN_00060eac(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  uVar11 = *(undefined4 *)(param_2 + 8);
  param_1[1] = *(undefined4 *)(param_2 + 4);
  *param_1 = &DAT_0045f524;
  param_1[3] = uVar6;
  param_1[2] = uVar11;
  memcpy(param_1 + 4,(void *)(param_2 + 0x10),0x78);
  iVar8 = *(int *)(param_2 + 0x8c);
  iVar4 = *(int *)(param_2 + 0x88);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  uVar9 = iVar8 - iVar4;
  param_1[0x24] = 0;
  if (uVar9 == 0) {
    pvVar2 = (void *)((void *)0x0);
  }
  else {
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[0x22] = pvVar2;
  param_1[0x24] = uVar9 + (int)pvVar2;
  param_1[0x23] = pvVar2;
  sVar10 = *(int *)(param_2 + 0x8c) - (int)*(void **)(param_2 + 0x88);
  if (sVar10 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,*(void **)(param_2 + 0x88),sVar10));
  }
  iVar4 = *(int *)(param_2 + 0x94);
  param_1[0x23] = (int)pvVar2 + sVar10;
  iVar8 = *(int *)(param_2 + 0x98);
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  uVar9 = iVar8 - iVar4;
  param_1[0x27] = 0;
  if (uVar9 == 0) {
    pvVar2 = (void *)((void *)0x0);
  }
  else {
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[0x25] = pvVar2;
  param_1[0x27] = uVar9 + (int)pvVar2;
  param_1[0x26] = pvVar2;
  sVar10 = *(int *)(param_2 + 0x98) - (int)*(void **)(param_2 + 0x94);
  if (sVar10 != 0) {
    memmove(pvVar2,*(void **)(param_2 + 0x94),sVar10);
  }
  uVar6 = *(undefined4 *)(param_2 + 0xa0);
  uVar11 = *(undefined4 *)(param_2 + 0xa4);
  uVar5 = *(undefined4 *)(param_2 + 0xa8);
  uVar7 = *(undefined4 *)(param_2 + 0xac);
  iVar4 = *(int *)(param_2 + 200);
  param_1[0x26] = (int)pvVar2 + sVar10;
  param_1[0x28] = uVar6;
  param_1[0x29] = uVar11;
  param_1[0x2a] = uVar5;
  param_1[0x2b] = uVar7;
  uVar6 = *(undefined4 *)(param_2 + 0xb4);
  uVar11 = *(undefined4 *)(param_2 + 0xb8);
  uVar5 = *(undefined4 *)(param_2 + 0xbc);
  uVar9 = iVar4 - *(int *)(param_2 + 0xc4);
  uVar12 = ((int)uVar9 >> 2) * -0x33333333;
  param_1[0x2c] = *(undefined4 *)(param_2 + 0xb0);
  param_1[0x2d] = uVar6;
  param_1[0x2e] = uVar11;
  param_1[0x2f] = uVar5;
  param_1[0x30] = *(undefined4 *)(param_2 + 0xc0);
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  pvVar2 = (void *)((void *)0x0);
  if (uVar12 != 0) {
    if (0xccccccc < uVar12) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[0x31] = pvVar2;
  param_1[0x33] = uVar9 + (int)pvVar2;
  param_1[0x32] = pvVar2;
  sVar10 = *(int *)(param_2 + 200) - (int)*(void **)(param_2 + 0xc4);
  if (((int)sVar10 >> 2) * -0x33333333 != 0) {
    memmove(pvVar2,*(void **)(param_2 + 0xc4),sVar10);
  }
  iVar4 = *(int *)(param_2 + 0xd0);
  iVar8 = *(int *)(param_2 + 0xd4);
  param_1[0x32] = (int)pvVar2 + sVar10;
  uVar12 = iVar8 - iVar4;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  uVar9 = ((int)uVar12 >> 2) * 0x38e38e39;
  pvVar2 = (void *)((void *)0x0);
  if (uVar9 != 0) {
    if (0x71c71c7 < uVar9) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar12));
  }
  param_1[0x34] = pvVar2;
  param_1[0x36] = uVar12 + (int)pvVar2;
  param_1[0x35] = pvVar2;
  sVar10 = *(int *)(param_2 + 0xd4) - (int)*(void **)(param_2 + 0xd0);
  if (((int)sVar10 >> 2) * 0x38e38e39 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,*(void **)(param_2 + 0xd0),sVar10));
  }
  iVar8 = *(int *)(param_2 + 0xe0);
  iVar4 = *(int *)(param_2 + 0xdc);
  param_1[0x35] = (int)pvVar2 + sVar10;
  param_1[0x37] = 0;
  uVar9 = iVar8 - iVar4;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  pvVar2 = (void *)((void *)0x0);
  if ((int)uVar9 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar9 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[0x37] = pvVar2;
  param_1[0x39] = uVar9 + (int)pvVar2;
  param_1[0x38] = pvVar2;
  uVar9 = *(int *)(param_2 + 0xe0) - (int)*(void **)(param_2 + 0xdc);
  if (uVar9 >> 4 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,*(void **)(param_2 + 0xdc),uVar9));
  }
  iVar8 = *(int *)(param_2 + 0xec);
  iVar4 = *(int *)(param_2 + 0xe8);
  param_1[0x38] = (int)pvVar2 + uVar9;
  uVar12 = iVar8 - iVar4;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  uVar9 = ((int)uVar12 >> 2) * -0x33333333;
  puVar3 = (undefined4 *)((undefined4 *)0x0);
  if (uVar9 != 0) {
    if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    puVar3 = (undefined4 *)(operator_new(uVar12));
  }
  param_1[0x3a] = puVar3;
  param_1[0x3c] = uVar12 + (int)puVar3;
  param_1[0x3b] = puVar3;
  puVar14 = (undefined4 *)(*(undefined4 **)(param_2 + 0xec));
  for (puVar13 = (undefined4 *)(*(undefined4 **)(param_2 + 0xe8)); puVar13 != puVar14; puVar13 = (undefined4 *)(puVar13 + 5)) {
    if (puVar3 != (undefined4 *)0x0) {
      iVar8 = puVar13[3];
      iVar4 = puVar13[2];
      uVar6 = *puVar13;
      uVar11 = puVar13[1];
      puVar3[3] = 0;
      uVar9 = iVar8 - iVar4;
      puVar3[4] = 0;
      *puVar3 = uVar6;
      puVar3[1] = uVar11;
      puVar3[2] = 0;
      pvVar2 = (void *)((void *)0x0);
      if ((int)uVar9 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar2 = (void *)(operator_new(uVar9));
      }
      puVar3[2] = pvVar2;
      puVar3[4] = uVar9 + (int)pvVar2;
      puVar3[3] = pvVar2;
      uVar9 = puVar13[3] - (int)puVar13[2];
      if (uVar9 >> 3 != 0) {
        pvVar2 = (void *)(memmove(pvVar2,(void *)puVar13[2],uVar9));
      }
      puVar3[3] = (int)pvVar2 + uVar9;
    }
    puVar3 = (undefined4 *)(puVar3 + 5);
  }
  iVar4 = *(int *)(param_2 + 0x10c);
  iVar8 = *(int *)(param_2 + 0x108);
  uVar6 = *(undefined4 *)(param_2 + 0xf4);
  uVar11 = *(undefined4 *)(param_2 + 0xf8);
  uVar5 = *(undefined4 *)(param_2 + 0xfc);
  uVar7 = *(undefined4 *)(param_2 + 0x100);
  param_1[0x3b] = puVar3;
  uVar9 = iVar4 - iVar8;
  uVar12 = ((int)uVar9 >> 2) * -0x2b1da461;
  param_1[0x3d] = uVar6;
  param_1[0x3e] = uVar11;
  param_1[0x3f] = uVar5;
  param_1[0x40] = uVar7;
  param_1[0x41] = *(undefined4 *)(param_2 + 0x104);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  pvVar2 = (void *)((void *)0x0);
  if (uVar12 != 0) {
    if (0xac7691 < uVar12) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[0x42] = pvVar2;
  param_1[0x44] = uVar9 + (int)pvVar2;
  param_1[0x43] = pvVar2;
  sVar10 = *(int *)(param_2 + 0x10c) - (int)*(void **)(param_2 + 0x108);
  if (((int)sVar10 >> 2) * -0x2b1da461 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,*(void **)(param_2 + 0x108),sVar10));
  }
  uVar6 = *(undefined4 *)(param_2 + 0x114);
  uVar11 = *(undefined4 *)(param_2 + 0x118);
  uVar5 = *(undefined4 *)(param_2 + 0x11c);
  uVar7 = *(undefined4 *)(param_2 + 0x120);
  param_1[0x43] = sVar10 + (int)pvVar2;
  param_1[0x45] = uVar6;
  param_1[0x46] = uVar11;
  param_1[0x47] = uVar5;
  param_1[0x48] = uVar7;
  uVar6 = *(undefined4 *)(param_2 + 0x128);
  uVar11 = *(undefined4 *)(param_2 + 300);
  uVar5 = *(undefined4 *)(param_2 + 0x130);
  param_1[0x49] = *(undefined4 *)(param_2 + 0x124);
  param_1[0x4a] = uVar6;
  param_1[0x4b] = uVar11;
  param_1[0x4c] = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x138);
  uVar11 = *(undefined4 *)(param_2 + 0x13c);
  uVar5 = *(undefined4 *)(param_2 + 0x140);
  iVar4 = *(int *)(param_2 + 0x148);
  param_1[0x4d] = *(undefined4 *)(param_2 + 0x134);
  param_1[0x4e] = uVar6;
  param_1[0x4f] = uVar11;
  param_1[0x50] = uVar5;
  param_1[0x51] = param_1 + 0x53;
  FUN_0005e850((uint *)(param_1 + 0x51),(undefined1 *)(*(undefined1 **)(param_2 + 0x144)),
               (int)((int)(*(undefined1 **)(param_2 + 0x144) + iVar4)));
  uVar1 = *(undefined1 *)(param_2 + 0x160);
  uVar6 = *(undefined4 *)(param_2 + 0x164);
  param_1[0x57] = *(undefined4 *)(param_2 + 0x15c);
  *(undefined1 *)(param_1 + 0x58) = uVar1;
  param_1[0x59] = uVar6;
  memcpy(param_1 + 0x5a,(void *)(param_2 + 0x168),0x1814);
  return (undefined4 *)(param_1);
}

