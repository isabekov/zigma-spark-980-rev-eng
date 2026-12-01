
undefined4 * FUN_000fc0e8(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = param_2[1];
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[2] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  *param_1 = pvVar1;
  param_1[2] = uVar6 + (int)pvVar1;
  param_1[1] = pvVar1;
  uVar6 = param_2[1] - *param_2;
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)*param_2,uVar6));
  }
  iVar2 = param_2[3];
  param_1[1] = (int)pvVar1 + uVar6;
  iVar5 = param_2[4];
  param_1[3] = 0;
  param_1[4] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[5] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[3] = pvVar1;
  param_1[5] = uVar6 + (int)pvVar1;
  param_1[4] = pvVar1;
  uVar6 = param_2[4] - param_2[3];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[3],uVar6));
  }
  iVar5 = param_2[7];
  iVar2 = param_2[6];
  param_1[4] = (int)pvVar1 + uVar6;
  param_1[6] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[7] = 0;
  param_1[8] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[6] = pvVar1;
  param_1[8] = uVar6 + (int)pvVar1;
  param_1[7] = pvVar1;
  uVar6 = param_2[7] - param_2[6];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[6],uVar6));
  }
  iVar2 = param_2[9];
  param_1[7] = (int)pvVar1 + uVar6;
  iVar5 = param_2[10];
  param_1[9] = 0;
  param_1[10] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0xb] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[9] = pvVar1;
  param_1[0xb] = uVar6 + (int)pvVar1;
  param_1[10] = pvVar1;
  uVar6 = param_2[10] - param_2[9];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[9],uVar6));
  }
  iVar2 = param_2[0xc];
  param_1[10] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0xd];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0xe] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0xc] = pvVar1;
  param_1[0xe] = uVar6 + (int)pvVar1;
  param_1[0xd] = pvVar1;
  uVar6 = param_2[0xd] - param_2[0xc];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0xc],uVar6));
  }
  iVar2 = param_2[0xf];
  param_1[0xd] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x10];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x11] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0xf] = pvVar1;
  param_1[0x11] = uVar6 + (int)pvVar1;
  param_1[0x10] = pvVar1;
  uVar6 = param_2[0x10] - param_2[0xf];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0xf],uVar6));
  }
  iVar2 = param_2[0x12];
  param_1[0x10] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x13];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x14] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x12] = pvVar1;
  param_1[0x14] = uVar6 + (int)pvVar1;
  param_1[0x13] = pvVar1;
  uVar6 = param_2[0x13] - param_2[0x12];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x12],uVar6));
  }
  iVar2 = param_2[0x15];
  param_1[0x13] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x16];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x17] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x15] = pvVar1;
  param_1[0x17] = uVar6 + (int)pvVar1;
  param_1[0x16] = pvVar1;
  uVar6 = param_2[0x16] - param_2[0x15];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x15],uVar6));
  }
  iVar2 = param_2[0x18];
  iVar5 = param_2[0x19];
  iVar3 = param_2[0x1a];
  iVar4 = param_2[0x1b];
  param_1[0x16] = (int)pvVar1 + uVar6;
  iVar7 = param_2[0x23];
  param_1[0x18] = iVar2;
  param_1[0x19] = iVar5;
  param_1[0x1a] = iVar3;
  param_1[0x1b] = iVar4;
  iVar2 = param_2[0x1d];
  iVar5 = param_2[0x1e];
  iVar3 = param_2[0x1f];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = iVar2;
  param_1[0x1e] = iVar5;
  param_1[0x1f] = iVar3;
  iVar2 = param_2[0x21];
  uVar6 = iVar7 - param_2[0x22];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = iVar2;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x22] = pvVar1;
  param_1[0x24] = uVar6 + (int)pvVar1;
  param_1[0x23] = pvVar1;
  uVar6 = param_2[0x23] - param_2[0x22];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x22],uVar6));
  }
  iVar2 = param_2[0x25];
  param_1[0x23] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x26];
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x27] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x25] = pvVar1;
  param_1[0x27] = uVar6 + (int)pvVar1;
  param_1[0x26] = pvVar1;
  uVar6 = param_2[0x26] - param_2[0x25];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x25],uVar6));
  }
  iVar2 = param_2[0x28];
  param_1[0x26] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x29];
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x2a] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x28] = pvVar1;
  param_1[0x2a] = uVar6 + (int)pvVar1;
  param_1[0x29] = pvVar1;
  uVar6 = param_2[0x29] - param_2[0x28];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x28],uVar6));
  }
  iVar2 = param_2[0x2b];
  param_1[0x29] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x2c];
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x2d] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x2b] = pvVar1;
  param_1[0x2d] = uVar6 + (int)pvVar1;
  param_1[0x2c] = pvVar1;
  uVar6 = param_2[0x2c] - param_2[0x2b];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x2b],uVar6));
  }
  iVar2 = param_2[0x2e];
  param_1[0x2c] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x2f];
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x30] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x2e] = pvVar1;
  param_1[0x30] = uVar6 + (int)pvVar1;
  param_1[0x2f] = pvVar1;
  uVar6 = param_2[0x2f] - param_2[0x2e];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x2e],uVar6));
  }
  iVar2 = param_2[0x31];
  param_1[0x2f] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x32];
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x33] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x31] = pvVar1;
  param_1[0x33] = uVar6 + (int)pvVar1;
  param_1[0x32] = pvVar1;
  uVar6 = param_2[0x32] - param_2[0x31];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x31],uVar6));
  }
  iVar2 = param_2[0x34];
  param_1[0x32] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x35];
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x36] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x34] = pvVar1;
  param_1[0x36] = uVar6 + (int)pvVar1;
  param_1[0x35] = pvVar1;
  uVar6 = param_2[0x35] - param_2[0x34];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x34],uVar6));
  }
  iVar2 = param_2[0x37];
  param_1[0x35] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x38];
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x39] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x37] = pvVar1;
  param_1[0x39] = uVar6 + (int)pvVar1;
  param_1[0x38] = pvVar1;
  uVar6 = param_2[0x38] - param_2[0x37];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x37],uVar6));
  }
  iVar2 = param_2[0x3a];
  param_1[0x38] = (int)pvVar1 + uVar6;
  iVar5 = param_2[0x3b];
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x3c] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x3a] = pvVar1;
  param_1[0x3c] = uVar6 + (int)pvVar1;
  param_1[0x3b] = pvVar1;
  uVar6 = param_2[0x3b] - param_2[0x3a];
  if (uVar6 >> 2 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x3a],uVar6));
  }
  iVar5 = param_2[0x3e];
  iVar2 = param_2[0x3d];
  param_1[0x3b] = (int)pvVar1 + uVar6;
  param_1[0x3d] = 0;
  uVar6 = iVar5 - iVar2;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  pvVar1 = (void *)((void *)0x0);
  if ((int)uVar6 >> 4 != 0) {
    if (0xfffffff < (uint)((int)uVar6 >> 4)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar6));
  }
  param_1[0x3d] = pvVar1;
  param_1[0x3f] = uVar6 + (int)pvVar1;
  param_1[0x3e] = pvVar1;
  uVar6 = param_2[0x3e] - param_2[0x3d];
  if (uVar6 >> 4 != 0) {
    pvVar1 = (void *)(memmove(pvVar1,(void *)param_2[0x3d],uVar6));
  }
  iVar4 = param_2[0x40];
  iVar2 = param_2[0x43];
  iVar5 = param_2[0x44];
  iVar7 = param_2[0x41];
  iVar3 = param_2[0x42];
  param_1[0x3e] = (int)pvVar1 + uVar6;
  param_1[0x40] = iVar4;
  param_1[0x42] = iVar3;
  param_1[0x41] = iVar7;
  param_1[0x43] = iVar2;
  param_1[0x44] = iVar5;
  iVar2 = param_2[0x46];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = iVar2;
  iVar2 = param_2[0x48];
  iVar5 = param_2[0x49];
  iVar3 = param_2[0x4a];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = iVar2;
  param_1[0x49] = iVar5;
  param_1[0x4a] = iVar3;
  return (undefined4 *)(param_1);
}

