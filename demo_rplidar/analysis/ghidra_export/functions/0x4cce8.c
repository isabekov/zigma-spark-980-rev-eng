
ulonglong FUN_0004cce8(undefined4 *param_1)

{
  void *pvVar1;
  uint __n;
  void *pvVar2;
  undefined1 *__src;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *local_88;
  int local_84;
  void *local_80;
  int local_7c;
  void *local_74;
  void *local_6c;
  ulonglong local_68;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  uint *local_50;
  uint local_4c;
  uint local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_58 = 0;
  local_54 = std___V2__system_category();
  __n = param_1[1];
  __src = (undefined1 *)((undefined1 *)*param_1);
  local_50 = (uint *)(local_48);
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_5c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*__src);
      goto LAB_0004cd38;
    }
    if (__n == 0) goto LAB_0004cd38;
  }
  else {
    local_50 = (uint *)((uint *)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_5c));
    local_48[0] = local_5c;
  }
  memcpy(local_50,__src,__n);
LAB_0004cd38:
  *(undefined1 *)((int)local_50 + local_5c) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = local_5c;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  local_68 = libbacktrace_libstdcxx_3c5f58((undefined4 *)(&local_50),(int *)(&local_58));
  pvVar1 = (void *)(local_34);
  local_80 = (void *)(local_38);
  if (local_38 == local_34) {
  }
  else {
    local_84 = (int)local_38 + 0x70;
    do {
      local_6c = (void *)(*(void **)(local_84 + -0x54));
      local_74 = (void *)(*(void **)(local_84 + -0x58));
      HintPreloadData(local_84);
      HintPreloadData((int)local_80 + 0x74);
      if (local_74 != local_6c) {
        local_7c = (int)local_74 + 0x70;
        do {
          local_88 = (void *)(*(void **)(local_7c + -0x54));
          pvVar8 = (void *)(*(void **)(local_7c + -0x58));
          HintPreloadData(local_7c);
          HintPreloadData((int)local_74 + 0x74);
          if (pvVar8 != local_88) {
            pvVar7 = (void *)((void *)((int)pvVar8 + 8));
            do {
              pvVar6 = (void *)(*(void **)((int)pvVar7 + 0x10));
              pvVar9 = (void *)(*(void **)((int)pvVar7 + 0x14));
              if (pvVar6 != pvVar9) {
                pvVar4 = (void *)((void *)((int)pvVar6 + 8));
                do {
                  pvVar2 = (void *)(*(void **)((int)pvVar4 + 0x10));
                  pvVar5 = (void *)(*(void **)((int)pvVar4 + 0x14));
                  if (pvVar2 != pvVar5) {
                    piVar3 = (int *)((int *)((int)pvVar2 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar3));
                      if ((void *)piVar3[-6] != (void *)((int)pvVar2 + 8)) {
                        operator_delete((void *)piVar3[-6]);
                      }
                      pvVar2 = (void *)((void *)((int)pvVar2 + 0x2c));
                      piVar3 = (int *)(piVar3 + 0xb);
                    } while (pvVar5 != pvVar2);
                    pvVar5 = (void *)(*(void **)((int)pvVar4 + 0x10));
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  if (*(void **)((int)pvVar4 + -8) != pvVar4) {
                    operator_delete(*(void **)((int)pvVar4 + -8));
                  }
                  pvVar6 = (void *)((void *)((int)pvVar6 + 0x2c));
                  pvVar4 = (void *)((void *)((int)pvVar4 + 0x2c));
                } while (pvVar9 != pvVar6);
                pvVar9 = (void *)(*(void **)((int)pvVar7 + 0x10));
              }
              if (pvVar9 != (void *)0x0) {
                operator_delete(pvVar9);
              }
              if (*(void **)((int)pvVar7 + -8) != pvVar7) {
                operator_delete(*(void **)((int)pvVar7 + -8));
              }
              pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
              pvVar7 = (void *)((void *)((int)pvVar7 + 0x2c));
            } while (local_88 != pvVar8);
            local_88 = (void *)(*(void **)(local_7c + -0x58));
          }
          if (local_88 != (void *)0x0) {
            operator_delete(local_88);
          }
          if (*(void **)(local_7c + -0x70) != (void *)((int)local_74 + 8)) {
            operator_delete(*(void **)(local_7c + -0x70));
          }
          local_7c = local_7c + 0x2c;
          local_74 = (void *)((void *)((int)local_74 + 0x2c));
        } while (local_6c != local_74);
        local_6c = (void *)(*(void **)(local_84 + -0x58));
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (*(void **)(local_84 + -0x70) != (void *)((int)local_80 + 8)) {
        operator_delete(*(void **)(local_84 + -0x70));
      }
      local_84 = local_84 + 0x2c;
      local_80 = (void *)((void *)((int)local_80 + 0x2c));
    } while (pvVar1 != local_80);
    pvVar1 = (void *)(local_38);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_58 != 0) {
    local_68 = 0;
  }
  return local_68;
}

