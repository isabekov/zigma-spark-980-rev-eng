
undefined4 FUN_0018e88c(char *param_1)

{
  size_t __n;
  undefined4 extraout_r0;
  size_t *psVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *local_7c;
  int local_78;
  void *local_74;
  int local_70;
  void *local_68;
  void *local_60;
  size_t local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  if (DAT_004cf8e0 != '\0') {
    return 0;
  }
  local_50 = (size_t *)(local_48);
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_54 = __n;
  if (__n < 0x10) {
    psVar1 = (size_t *)(local_48);
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*param_1);
      goto LAB_0018e8d4;
    }
    if (__n == 0) goto LAB_0018e8d4;
  }
  else {
    psVar1 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_54));
    local_48[0] = local_54;
    local_50 = (size_t *)(psVar1);
  }
  memcpy(psVar1,param_1,__n);
  psVar1 = (size_t *)(local_50);
LAB_0018e8d4:
  *(undefined1 *)((int)psVar1 + local_54) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = local_54;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  libbacktrace_libstdcxx_3c6228((undefined4)(&local_50));
  pvVar2 = (void *)(local_34);
  local_74 = (void *)(local_38);
  if (local_38 == local_34) {
  }
  else {
    local_78 = (int)local_38 + 0x70;
    do {
      local_60 = (void *)(*(void **)(local_78 + -0x54));
      local_68 = (void *)(*(void **)(local_78 + -0x58));
      HintPreloadData(local_78);
      HintPreloadData((int)local_74 + 0x74);
      if (local_68 != local_60) {
        local_70 = (int)local_68 + 0x70;
        do {
          local_7c = (void *)(*(void **)(local_70 + -0x54));
          pvVar9 = (void *)(*(void **)(local_70 + -0x58));
          HintPreloadData(local_70);
          HintPreloadData((int)local_68 + 0x74);
          if (pvVar9 != local_7c) {
            pvVar8 = (void *)((void *)((int)pvVar9 + 8));
            do {
              pvVar7 = (void *)(*(void **)((int)pvVar8 + 0x10));
              pvVar10 = (void *)(*(void **)((int)pvVar8 + 0x14));
              if (pvVar7 != pvVar10) {
                pvVar5 = (void *)((void *)((int)pvVar7 + 8));
                do {
                  pvVar3 = (void *)(*(void **)((int)pvVar5 + 0x10));
                  pvVar6 = (void *)(*(void **)((int)pvVar5 + 0x14));
                  if (pvVar3 != pvVar6) {
                    piVar4 = (int *)((int *)((int)pvVar3 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar4));
                      if ((void *)piVar4[-6] != (void *)((int)pvVar3 + 8)) {
                        operator_delete((void *)piVar4[-6]);
                      }
                      pvVar3 = (void *)((void *)((int)pvVar3 + 0x2c));
                      piVar4 = (int *)(piVar4 + 0xb);
                    } while (pvVar6 != pvVar3);
                    pvVar6 = (void *)(*(void **)((int)pvVar5 + 0x10));
                  }
                  if (pvVar6 != (void *)0x0) {
                    operator_delete(pvVar6);
                  }
                  if (pvVar5 != *(void **)((int)pvVar5 + -8)) {
                    operator_delete(*(void **)((int)pvVar5 + -8));
                  }
                  pvVar7 = (void *)((void *)((int)pvVar7 + 0x2c));
                  pvVar5 = (void *)((void *)((int)pvVar5 + 0x2c));
                } while (pvVar10 != pvVar7);
                pvVar10 = (void *)(*(void **)((int)pvVar8 + 0x10));
              }
              if (pvVar10 != (void *)0x0) {
                operator_delete(pvVar10);
              }
              if (*(void **)((int)pvVar8 + -8) != pvVar8) {
                operator_delete(*(void **)((int)pvVar8 + -8));
              }
              pvVar9 = (void *)((void *)((int)pvVar9 + 0x2c));
              pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
            } while (local_7c != pvVar9);
            local_7c = (void *)(*(void **)(local_70 + -0x58));
          }
          if (local_7c != (void *)0x0) {
            operator_delete(local_7c);
          }
          if (*(void **)(local_70 + -0x70) != (void *)((int)local_68 + 8)) {
            operator_delete(*(void **)(local_70 + -0x70));
          }
          local_70 = local_70 + 0x2c;
          local_68 = (void *)((void *)((int)local_68 + 0x2c));
        } while (local_60 != local_68);
        local_60 = (void *)(*(void **)(local_78 + -0x58));
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (*(void **)(local_78 + -0x70) != (void *)((int)local_74 + 8)) {
        operator_delete(*(void **)(local_78 + -0x70));
      }
      local_78 = local_78 + 0x2c;
      local_74 = (void *)((void *)((int)local_74 + 0x2c));
    } while (pvVar2 != local_74);
    pvVar2 = (void *)(local_38);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return extraout_r0;
}

