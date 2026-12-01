
void FUN_000e6128(int param_1)

{
  undefined4 *__s;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar3 = *(int *)(param_1 + 0x898) - *(int *)(param_1 + 0x894) >> 2;
  iVar6 = uVar3 * -0x55555555;
  if (uVar3 == 0) {
    __s = (undefined4 *)((undefined4 *)0x0);
  }
  else {
    if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    __s = (undefined4 *)((undefined4 *)FUN_000e5378((int)(uVar3 << 2)));
    if (0 < (int)uVar3) {
      memset(__s,0,uVar3 << 2);
    }
  }
  if (0 < iVar6) {
    puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x894));
    iVar1 = 0;
    iVar2 = (*(int *)(param_1 + 0x898) - (int)puVar4 >> 2) * -0x55555555;
    puVar5 = (undefined4 *)(__s);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar1 = iVar1 + 1;
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        if (iVar1 == iVar6) goto LAB_000e61c0;
        puVar4 = (undefined4 *)(puVar4 + 3);
        puVar5 = (undefined4 *)(puVar5 + 3);
      } while (iVar1 != iVar2);
    }
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",iVar1,
               iVar2);
  }
LAB_000e61c0:
  iVar1 = *(int *)(param_1 + 0x8a4);
  iVar6 = iVar6 + -9;
  if (iVar6 == iVar1) {
    puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8a0));
  }
  else {
    if ((iVar6 != 0) && (iVar2 = __aeabi_idiv(0x7fffffff,iVar6), iVar2 < 0x1e)) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    uVar3 = iVar6 * 0x1e;
    if (uVar3 == iVar1 * 0x1e) {
      puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x8a0));
    }
    else {
      if (*(int *)(param_1 + 0x8a0) != 0) {
        free(*(void **)(*(int *)(param_1 + 0x8a0) + -4));
      }
      if (uVar3 == 0) {
        *(undefined4 *)(param_1 + 0x8a0) = 0;
        puVar5 = (undefined4 *)((undefined4 *)0x0);
      }
      else {
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_000e5344();
        }
        puVar5 = (undefined4 *)((undefined4 *)FUN_000e5378((int)(iVar6 * 0x78)));
        *(undefined4 **)(param_1 + 0x8a0) = (undefined4 *)(puVar5);
      }
    }
    *(int *)(param_1 + 0x8a4) = iVar6;
  }
  if (0 < iVar6 * 0x1e) {
    memset(puVar5,0,iVar6 * 0x78);
  }
  if (0 < iVar6) {
    iVar1 = 0;
    puVar4 = (undefined4 *)(__s);
    do {
      iVar1 = iVar1 + 1;
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
      puVar5[3] = puVar4[3];
      puVar5[4] = puVar4[4];
      puVar5[5] = puVar4[5];
      puVar5[6] = puVar4[6];
      puVar5[7] = puVar4[7];
      puVar5[8] = puVar4[8];
      puVar5[9] = puVar4[9];
      puVar5[10] = puVar4[10];
      puVar5[0xb] = puVar4[0xb];
      puVar5[0xc] = puVar4[0xc];
      puVar5[0xd] = puVar4[0xd];
      puVar5[0xe] = puVar4[0xe];
      puVar5[0xf] = puVar4[0xf];
      puVar5[0x10] = puVar4[0x10];
      puVar5[0x11] = puVar4[0x11];
      puVar5[0x12] = puVar4[0x12];
      puVar5[0x13] = puVar4[0x13];
      puVar5[0x14] = puVar4[0x14];
      puVar5[0x15] = puVar4[0x15];
      puVar5[0x16] = puVar4[0x16];
      puVar5[0x17] = puVar4[0x17];
      puVar5[0x18] = puVar4[0x18];
      puVar5[0x19] = puVar4[0x19];
      puVar5[0x1a] = puVar4[0x1a];
      puVar5[0x1b] = puVar4[0x1b];
      puVar5[0x1c] = puVar4[0x1c];
      puVar5[0x1d] = puVar4[0x1d];
      puVar5 = (undefined4 *)(puVar5 + 0x1e);
      puVar4 = (undefined4 *)(puVar4 + 3);
    } while (iVar1 != iVar6);
  }
  if (__s == (undefined4 *)0x0) {
    return;
  }
  free((void *)__s[-1]);
  return;
}

