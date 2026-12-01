
undefined4 FUN_0018e5d8(char *param_1)

{
  size_t __n;
  undefined4 uVar1;
  size_t *psVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *local_84;
  int local_80;
  int local_7c;
  void *local_78;
  void *local_6c;
  void *local_64;
  size_t local_5c;
  int local_58;
  undefined4 local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_58 = (int)DAT_004cf8e0;
  if (local_58 != 0) {
    if (DAT_004cf8e4 == (code *)0x0) {
      iVar3 = dlopen("./libulog.so",2);
      if (iVar3 == 0) {
        pvVar4 = (void *)((void *)dlerror());
        printf("dlopen: %s\n",pvVar4);
        return 0xffffffff;
      }
      DAT_004cf8e4 = (undefined1 *)((code *)dlsym(iVar3,"ulog_remove_hoslam"));
      if (DAT_004cf8e4 == (code *)0x0) {
        pvVar4 = (void *)((void *)dlerror());
        printf("dlsym: %s\n",pvVar4);
        return 0xffffffff;
      }
    }
    iVar3 = (*DAT_004cf8e4)(param_1);
    if (iVar3 == -1) {
      puts("log_remove failed");
      return 0xffffffff;
    }
    return 0;
  }
  local_54 = std___V2__system_category();
  local_50 = (size_t *)(local_48);
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_5c = __n;
  if (__n < 0x10) {
    psVar2 = (size_t *)(local_48);
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*param_1);
      goto LAB_0018e624;
    }
    if (__n == 0) goto LAB_0018e624;
  }
  else {
    psVar2 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_5c));
    local_48[0] = local_5c;
    local_50 = (size_t *)(psVar2);
  }
  memcpy(psVar2,param_1,__n);
  psVar2 = (size_t *)(local_50);
LAB_0018e624:
  *(undefined1 *)((int)psVar2 + local_5c) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = local_5c;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  uVar1 = libbacktrace_libstdcxx_3c635c((undefined4 *)(&local_50),(int *)(&local_58));
  pvVar4 = (void *)(local_34);
  local_78 = (void *)(local_38);
  if (local_38 == local_34) {
  }
  else {
    local_80 = (int)local_38 + 0x70;
    do {
      local_64 = (void *)(*(void **)(local_80 + -0x54));
      local_6c = (void *)(*(void **)(local_80 + -0x58));
      HintPreloadData(local_80);
      HintPreloadData((int)local_78 + 0x74);
      if (local_6c != local_64) {
        local_7c = (int)local_6c + 0x70;
        do {
          local_84 = (void *)(*(void **)(local_7c + -0x54));
          pvVar11 = (void *)(*(void **)(local_7c + -0x58));
          HintPreloadData(local_7c);
          HintPreloadData((int)local_6c + 0x74);
          if (pvVar11 != local_84) {
            pvVar10 = (void *)((void *)((int)pvVar11 + 8));
            do {
              pvVar9 = (void *)(*(void **)((int)pvVar10 + 0x10));
              pvVar12 = (void *)(*(void **)((int)pvVar10 + 0x14));
              if (pvVar9 != pvVar12) {
                pvVar7 = (void *)((void *)((int)pvVar9 + 8));
                do {
                  pvVar5 = (void *)(*(void **)((int)pvVar7 + 0x10));
                  pvVar8 = (void *)(*(void **)((int)pvVar7 + 0x14));
                  if (pvVar5 != pvVar8) {
                    piVar6 = (int *)((int *)((int)pvVar5 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar6));
                      if ((void *)piVar6[-6] != (void *)((int)pvVar5 + 8)) {
                        operator_delete((void *)piVar6[-6]);
                      }
                      pvVar5 = (void *)((void *)((int)pvVar5 + 0x2c));
                      piVar6 = (int *)(piVar6 + 0xb);
                    } while (pvVar8 != pvVar5);
                    pvVar8 = (void *)(*(void **)((int)pvVar7 + 0x10));
                  }
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                  if (pvVar7 != *(void **)((int)pvVar7 + -8)) {
                    operator_delete(*(void **)((int)pvVar7 + -8));
                  }
                  pvVar9 = (void *)((void *)((int)pvVar9 + 0x2c));
                  pvVar7 = (void *)((void *)((int)pvVar7 + 0x2c));
                } while (pvVar12 != pvVar9);
                pvVar12 = (void *)(*(void **)((int)pvVar10 + 0x10));
              }
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              if (pvVar10 != *(void **)((int)pvVar10 + -8)) {
                operator_delete(*(void **)((int)pvVar10 + -8));
              }
              pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
              pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
            } while (local_84 != pvVar11);
            local_84 = (void *)(*(void **)(local_7c + -0x58));
          }
          if (local_84 != (void *)0x0) {
            operator_delete(local_84);
          }
          if (*(void **)(local_7c + -0x70) != (void *)((int)local_6c + 8)) {
            operator_delete(*(void **)(local_7c + -0x70));
          }
          local_7c = local_7c + 0x2c;
          local_6c = (void *)((void *)((int)local_6c + 0x2c));
        } while (local_64 != local_6c);
        local_64 = (void *)(*(void **)(local_80 + -0x58));
      }
      if (local_64 != (void *)0x0) {
        operator_delete(local_64);
      }
      if (*(void **)(local_80 + -0x70) != (void *)((int)local_78 + 8)) {
        operator_delete(*(void **)(local_80 + -0x70));
      }
      local_80 = local_80 + 0x2c;
      local_78 = (void *)((void *)((int)local_78 + 0x2c));
    } while (pvVar4 != local_78);
    pvVar4 = (void *)(local_38);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return uVar1;
}

