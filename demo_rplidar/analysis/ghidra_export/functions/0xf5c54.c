
void * LandmarkEvaluatorData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  void *pvVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  size_t __n;
  void *pvVar8;
  void *__src;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  void *local_40;
  int local_3c;
  uint local_2c [2];
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar7),4 - iVar7);
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar4 != FUN_000f4da4 + 1) goto LAB_000f5cda;
        goto LAB_000f5c92;
      }
      iVar7 = iVar7 + sVar1;
    } while (iVar7 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  pcVar4 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar4 == FUN_000f4da4 + 1) {
LAB_000f5c92:
    iVar7 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_2c + iVar7),4 - iVar7);
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
      iVar7 = iVar7 + sVar1;
    } while (iVar7 < 4);
  }
  else {
LAB_000f5cda:
    (*pcVar4)(param_2,local_2c);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (**(code **)*param_2)(param_2);
  }
  if (uVar2 != 0) {
    __src = (void *)(*(void **)(param_1 + 8));
    pvVar9 = (void *)(*(void **)(param_1 + 0xc));
    __n = (int)pvVar9 - (int)__src;
    uVar2 = (int)__n >> 2;
    pvVar3 = (void *)(__src);
    if (uVar2 < local_2c[0]) {
      uVar11 = local_2c[0] - uVar2;
      if ((uint)(*(int *)(param_1 + 0x10) - (int)pvVar9 >> 2) < uVar11) {
        if (0x3fffffff - uVar2 < uVar11) {
                    /* WARNING: Subroutine does not return */
          std____throw_length_error("vector::_M_default_append");
        }
        uVar10 = uVar2;
        if (uVar2 < uVar11) {
          uVar10 = uVar11;
        }
        uVar6 = uVar2 + uVar10;
        if (uVar6 < 0x40000000 && !CARRY4(uVar2,uVar10)) {
          uVar10 = uVar6 * 4;
          if (uVar6 != 0) goto LAB_000f5db4;
          pvVar3 = (void *)((void *)0x0);
          local_3c = 0;
        }
        else {
          uVar10 = 0xfffffffc;
LAB_000f5db4:
          pvVar3 = (void *)(operator_new(uVar10));
          __src = (void *)(*(void **)(param_1 + 8));
          local_3c = (int)pvVar3 + uVar10;
          __n = *(int *)(param_1 + 0xc) - (int)__src;
          uVar2 = (int)__n >> 2;
        }
        if (uVar2 == 0) {
          pvVar9 = (void *)((void *)((int)((int)pvVar3 + __n) + uVar11 * 4));
          memset((void *)((int)pvVar3 + __n),0,uVar11 * 4);
          local_40 = (void *)(__src);
          if (__src != (void *)0x0) goto LAB_000f5de6;
        }
        else {
          local_40 = (void *)((void *)((int)pvVar3 + __n));
          pvVar9 = (void *)((void *)((int)local_40 + uVar11 * 4));
          memmove(pvVar3,__src,__n);
          memset(local_40,0,uVar11 * 4);
LAB_000f5de6:
          operator_delete(__src);
        }
        __n = (int)pvVar9 - (int)pvVar3;
        *(void **)(param_1 + 8) = (void *)(pvVar3);
        *(void **)(param_1 + 0xc) = (void *)(pvVar9);
        *(int *)(param_1 + 0x10) = local_3c;
      }
      else {
        pvVar8 = (void *)((void *)(uVar11 * 4 + (int)pvVar9));
        memset(pvVar9,0,uVar11 * 4);
        *(void **)(param_1 + 0xc) = (void *)(pvVar8);
        __n = (int)pvVar8 - (int)__src;
      }
    }
    else if (local_2c[0] < uVar2) {
      __n = local_2c[0] * 4;
      *(void **)(param_1 + 0xc) = (void *)((void *)(__n + (int)__src));
    }
    puVar5 = (undefined4 *)((undefined4 *)*param_2);
    if ((code *)puVar5[1] == FUN_000f4d3c + 1) {
      if ((int)__n < 1) goto LAB_000f5cc0;
      iVar7 = 0;
      do {
        sVar1 = read(param_2[1],(void *)((int)pvVar3 + iVar7),__n - iVar7);
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          return (void *)(local_40);
        }
        iVar7 = iVar7 + sVar1;
      } while (iVar7 < (int)__n);
    }
    else {
      (*(code *)puVar5[1])(param_2,pvVar3,__n);
    }
  }
  puVar5 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f5cc0:
  if ((undefined1 *)*puVar5 == &LAB_000f4144_1) {
    return (void *)((void *)(uint)*(byte *)(param_2 + 2));
  }
  return (void *)(local_40);
}

