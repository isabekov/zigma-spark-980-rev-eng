
bool FUN_0004cf20(char *param_1)

{
  size_t __n;
  ostream *poVar1;
  size_t *psVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *local_88;
  void *local_80;
  int local_7c;
  int local_78;
  void *local_74;
  void *local_6c;
  size_t local_5c;
  int local_58;
  int *local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_58 = 0;
  local_54 = (int *)((int *)std___V2__system_category());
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
      goto LAB_0004cf6a;
    }
    if (__n == 0) goto LAB_0004cf6a;
  }
  else {
    psVar2 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_5c));
    local_48[0] = local_5c;
    local_50 = (size_t *)(psVar2);
  }
  memcpy(psVar2,param_1,__n);
  psVar2 = (size_t *)(local_50);
LAB_0004cf6a:
  *(undefined1 *)((int)psVar2 + local_5c) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = local_5c;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  libbacktrace_libstdcxx_3c7414((int)((int)&local_50),(int *)(&local_58));
  pvVar3 = (void *)(local_34);
  local_80 = (void *)(local_38);
  if (local_38 == local_34) {
  }
  else {
    local_7c = (int)local_38 + 0x70;
    do {
      local_6c = (void *)(*(void **)(local_7c + -0x54));
      local_74 = (void *)(*(void **)(local_7c + -0x58));
      HintPreloadData(local_7c);
      HintPreloadData((int)local_80 + 0x74);
      if (local_74 != local_6c) {
        local_78 = (int)local_74 + 0x70;
        do {
          local_88 = (void *)(*(void **)(local_78 + -0x54));
          pvVar10 = (void *)(*(void **)(local_78 + -0x58));
          HintPreloadData(local_78);
          HintPreloadData((int)local_74 + 0x74);
          if (pvVar10 != local_88) {
            pvVar9 = (void *)((void *)((int)pvVar10 + 8));
            do {
              pvVar8 = (void *)(*(void **)((int)pvVar9 + 0x10));
              pvVar11 = (void *)(*(void **)((int)pvVar9 + 0x14));
              if (pvVar8 != pvVar11) {
                pvVar6 = (void *)((void *)((int)pvVar8 + 8));
                do {
                  pvVar4 = (void *)(*(void **)((int)pvVar6 + 0x10));
                  pvVar7 = (void *)(*(void **)((int)pvVar6 + 0x14));
                  if (pvVar4 != pvVar7) {
                    piVar5 = (int *)((int *)((int)pvVar4 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar5));
                      if ((void *)piVar5[-6] != (void *)((int)pvVar4 + 8)) {
                        operator_delete((void *)piVar5[-6]);
                      }
                      pvVar4 = (void *)((void *)((int)pvVar4 + 0x2c));
                      piVar5 = (int *)(piVar5 + 0xb);
                    } while (pvVar7 != pvVar4);
                    pvVar7 = (void *)(*(void **)((int)pvVar6 + 0x10));
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (*(void **)((int)pvVar6 + -8) != pvVar6) {
                    operator_delete(*(void **)((int)pvVar6 + -8));
                  }
                  pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
                  pvVar6 = (void *)((void *)((int)pvVar6 + 0x2c));
                } while (pvVar11 != pvVar8);
                pvVar11 = (void *)(*(void **)((int)pvVar9 + 0x10));
              }
              if (pvVar11 != (void *)0x0) {
                operator_delete(pvVar11);
              }
              if (pvVar9 != *(void **)((int)pvVar9 + -8)) {
                operator_delete(*(void **)((int)pvVar9 + -8));
              }
              pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
              pvVar9 = (void *)((void *)((int)pvVar9 + 0x2c));
            } while (local_88 != pvVar10);
            local_88 = (void *)(*(void **)(local_78 + -0x58));
          }
          if (local_88 != (void *)0x0) {
            operator_delete(local_88);
          }
          if (*(void **)(local_78 + -0x70) != (void *)((int)local_74 + 8)) {
            operator_delete(*(void **)(local_78 + -0x70));
          }
          local_78 = local_78 + 0x2c;
          local_74 = (void *)((void *)((int)local_74 + 0x2c));
        } while (local_6c != local_74);
        local_6c = (void *)(*(void **)(local_7c + -0x58));
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (*(void **)(local_7c + -0x70) != (void *)((int)local_80 + 8)) {
        operator_delete(*(void **)(local_7c + -0x70));
      }
      local_7c = local_7c + 0x2c;
      local_80 = (void *)((void *)((int)local_80 + 0x2c));
    } while (pvVar3 != local_80);
    pvVar3 = (void *)(local_38);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_58 != 0) {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"MkdirRecursive fail: ",0x15);
    (**(code **)(*local_54 + 0x10))(&local_50,local_54,local_58);
    poVar1 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                       ((ostream *)&std__cout,(char *)local_50,local_4c));
    piVar5 = (int *)(*(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c));
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar5[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar5 + 0x18))(piVar5,10);
      }
    }
    std__ostream__put((char)poVar1);
    std__ostream__flush();
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
  }
  return local_58 == 0;
}

