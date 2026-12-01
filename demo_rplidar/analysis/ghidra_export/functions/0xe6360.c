
void FUN_000e6360(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *__s;
  
  iVar9 = *(int *)(param_1 + 0x25ec) - *(int *)(param_1 + 0x25e8) >> 3;
  uVar8 = iVar9 * 2;
  if (uVar8 == 0) {
    __s = (undefined4 *)((undefined4 *)0x0);
LAB_000e63b2:
    if (0 < iVar9) {
      puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25e8));
      iVar4 = *(int *)(param_1 + 0x25ec) - (int)puVar2 >> 3;
      if (iVar4 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        puVar6 = (undefined4 *)(__s);
        do {
          iVar5 = iVar5 + 1;
          *puVar6 = *puVar2;
          puVar6[1] = puVar2[1];
          if (iVar5 == iVar9) goto LAB_000e63f4;
          puVar2 = (undefined4 *)(puVar2 + 2);
          puVar6 = (undefined4 *)(puVar6 + 2);
        } while (iVar5 != iVar4);
      }
                    /* WARNING: Subroutine does not return */
      std____throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",iVar5,
                 iVar4);
    }
LAB_000e63f4:
    iVar5 = iVar9 + -9;
    iVar4 = *(int *)(param_1 + 0x25f8);
    if (iVar5 == iVar4) {
      puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25f4));
    }
    else {
      if ((iVar5 != 0) && (iVar3 = __aeabi_idiv(0x7fffffff,iVar5), iVar3 < 0x14)) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      uVar8 = iVar5 * 0x14;
      if (uVar8 == iVar4 * 0x14) {
        puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25f4));
      }
      else {
        if (*(int *)(param_1 + 0x25f4) != 0) {
          free(*(void **)(*(int *)(param_1 + 0x25f4) + -4));
        }
        if (uVar8 == 0) {
          *(undefined4 *)(param_1 + 0x25f4) = 0;
          puVar2 = (undefined4 *)((undefined4 *)0x0);
        }
        else {
          if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_000e5344();
          }
          puVar2 = (undefined4 *)((undefined4 *)FUN_000e5378((int)(iVar5 * 0x50)));
          *(undefined4 **)(param_1 + 0x25f4) = (undefined4 *)(puVar2);
        }
      }
      *(int *)(param_1 + 0x25f8) = iVar5;
    }
    if (0 < iVar5 * 0x14) {
      memset(puVar2,0,iVar5 * 0x50);
    }
    if (0 < iVar5) {
      puVar6 = (undefined4 *)(__s);
      do {
        puVar7 = (undefined4 *)(puVar6 + 2);
        *puVar2 = *puVar6;
        puVar2[1] = puVar6[1];
        puVar2[2] = *puVar7;
        puVar2[3] = puVar6[3];
        puVar2[4] = puVar6[4];
        puVar2[5] = puVar6[5];
        puVar2[6] = puVar6[6];
        puVar2[7] = puVar6[7];
        puVar2[8] = puVar6[8];
        puVar2[9] = puVar6[9];
        puVar2[10] = puVar6[10];
        puVar2[0xb] = puVar6[0xb];
        puVar2[0xc] = puVar6[0xc];
        puVar2[0xd] = puVar6[0xd];
        puVar2[0xe] = puVar6[0xe];
        puVar2[0xf] = puVar6[0xf];
        puVar2[0x10] = puVar6[0x10];
        puVar2[0x11] = puVar6[0x11];
        puVar2[0x12] = puVar6[0x12];
        puVar2[0x13] = puVar6[0x13];
        puVar2 = (undefined4 *)(puVar2 + 0x14);
        puVar6 = (undefined4 *)(puVar7);
      } while (__s + (int)(&DAT_1ffffff7 + iVar9) * 2 != puVar7);
    }
    if (__s == (undefined4 *)0x0) {
      return;
    }
    free((void *)__s[-1]);
    return;
  }
  if (uVar8 < 0x40000000) {
    pvVar1 = (void *)(malloc(iVar9 * 8 + 0x10));
    if (pvVar1 != (void *)0x0) {
      __s = (undefined4 *)((undefined4 *)(((uint)pvVar1 & 0xfffffff0) + 0x10));
      *(void **)(((uint)pvVar1 & 0xfffffff0) + 0xc) = (void *)(pvVar1);
      if (0 < (int)uVar8) {
        memset(__s,0,iVar9 * 8);
      }
      goto LAB_000e63b2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000e5344();
}

