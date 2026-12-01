
undefined4 FUN_0004ed20(undefined4 *param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint ***pppuVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int *piVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  void *local_b4;
  int local_b0;
  int local_ac;
  void *local_a8;
  void *local_a0;
  void *local_9c;
  void *local_98;
  void *local_94;
  int local_88;
  undefined4 local_84;
  char local_80 [8];
  undefined4 ****local_78;
  uint ***local_74;
  uint ***local_70 [4];
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 ****local_50;
  uint ***local_4c;
  uint ***local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_50),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),
               (undefined4)(0x2b4));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_50)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"AmRemoveFile:",0xd);
  std____ostream_insert_char_std__char_traits_char(poVar1,(char *)*param_1,param_1[1]);
  ceres_24ff84((undefined4 *)(&local_50));
  puVar6 = (undefined1 *)((undefined1 *)*param_1);
  pppuVar4 = (uint ***)((uint ***)param_1[1]);
  local_50 = (undefined4 ****)(local_48);
  if (puVar6 != (undefined1 *)-(int)pppuVar4 && puVar6 == (undefined1 *)0x0) goto LAB_0004ed80;
  local_78 = (undefined4 ****)((undefined4 ****)pppuVar4);
  if (pppuVar4 < (uint ***)0x10) {
    if (pppuVar4 == (uint ***)0x1) {
      local_48[0] = (uint ***)((uint ***)CONCAT31(local_48[0]._1_3_,*puVar6));
    }
    else if (pppuVar4 != (uint ***)0x0) goto LAB_0004f15e;
  }
  else {
    local_50 = (undefined4 ****)((undefined4 ****)std____cxx11__string___M_create((uint *)&local_50,(uint)&local_78));
    local_48[0] = (uint ***)((uint ***)local_78);
LAB_0004f15e:
    memcpy(local_50,puVar6,(size_t)pppuVar4);
  }
  *(undefined1 *)((int)local_50 + (int)local_78) = 0;
  local_38 = (void *)((void *)0x0);
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  local_4c = (uint ***)((uint ***)local_78);
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_50));
  libbacktrace_libstdcxx_3c6588((char *)(local_80),(undefined4)(&local_50));
  pvVar3 = (void *)(local_34);
  local_a0 = (void *)(local_38);
  local_98 = (void *)(local_34);
  if (local_38 != local_34) {
    local_ac = (int)local_38 + 0x70;
    do {
      local_94 = (void *)(*(void **)(local_ac + -0x54));
      local_9c = (void *)(*(void **)(local_ac + -0x58));
      HintPreloadData(local_ac);
      HintPreloadData((int)local_a0 + 0x74);
      if (local_9c != local_94) {
        local_b0 = (int)local_9c + 0x70;
        do {
          local_b4 = (void *)(*(void **)(local_b0 + -0x54));
          pvVar12 = (void *)(*(void **)(local_b0 + -0x58));
          HintPreloadData(local_b0);
          HintPreloadData((int)local_9c + 0x74);
          if (pvVar12 != local_b4) {
            pvVar11 = (void *)((void *)((int)pvVar12 + 8));
            do {
              pvVar10 = (void *)(*(void **)((int)pvVar11 + 0x10));
              pvVar13 = (void *)(*(void **)((int)pvVar11 + 0x14));
              if (pvVar10 != pvVar13) {
                pvVar8 = (void *)((void *)((int)pvVar10 + 8));
                do {
                  pvVar5 = (void *)(*(void **)((int)pvVar8 + 0x10));
                  pvVar9 = (void *)(*(void **)((int)pvVar8 + 0x14));
                  if (pvVar5 != pvVar9) {
                    piVar7 = (int *)((int *)((int)pvVar5 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar7));
                      if ((void *)piVar7[-6] != (void *)((int)pvVar5 + 8)) {
                        operator_delete((void *)piVar7[-6]);
                      }
                      pvVar5 = (void *)((void *)((int)pvVar5 + 0x2c));
                      piVar7 = (int *)(piVar7 + 0xb);
                    } while (pvVar9 != pvVar5);
                    pvVar9 = (void *)(*(void **)((int)pvVar8 + 0x10));
                  }
                  if (pvVar9 != (void *)0x0) {
                    operator_delete(pvVar9);
                  }
                  if (*(void **)((int)pvVar8 + -8) != pvVar8) {
                    operator_delete(*(void **)((int)pvVar8 + -8));
                  }
                  pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
                  pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
                } while (pvVar13 != pvVar10);
                pvVar13 = (void *)(*(void **)((int)pvVar11 + 0x10));
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete(pvVar13);
              }
              if (*(void **)((int)pvVar11 + -8) != pvVar11) {
                operator_delete(*(void **)((int)pvVar11 + -8));
              }
              pvVar12 = (void *)((void *)((int)pvVar12 + 0x2c));
              pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
            } while (local_b4 != pvVar12);
            local_b4 = (void *)(*(void **)(local_b0 + -0x58));
          }
          if (local_b4 != (void *)0x0) {
            operator_delete(local_b4);
          }
          if (*(void **)(local_b0 + -0x70) != (void *)((int)local_9c + 8)) {
            operator_delete(*(void **)(local_b0 + -0x70));
          }
          local_b0 = local_b0 + 0x2c;
          local_9c = (void *)((void *)((int)local_9c + 0x2c));
        } while (local_94 != local_9c);
        local_94 = (void *)(*(void **)(local_ac + -0x58));
      }
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
      if (*(void **)(local_ac + -0x70) != (void *)((int)local_a0 + 8)) {
        operator_delete(*(void **)(local_ac + -0x70));
      }
      local_ac = local_ac + 0x2c;
      local_a0 = (void *)((void *)((int)local_a0 + 0x2c));
    } while (pvVar3 != local_a0);
    local_98 = (void *)(local_38);
  }
  if (local_98 != (void *)0x0) {
    operator_delete(local_98);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if ((byte)(local_80[0] + 1U) < 2) {
    return 1;
  }
  local_88 = 0;
  local_84 = std___V2__system_category();
  pppuVar4 = (uint ***)((uint ***)param_1[1]);
  puVar6 = (undefined1 *)((undefined1 *)*param_1);
  local_78 = (undefined4 ****)(local_70);
  if (puVar6 != (undefined1 *)-(int)pppuVar4 && puVar6 == (undefined1 *)0x0) {
LAB_0004ed80:
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = (undefined4 ****)((undefined4 ****)pppuVar4);
  if (pppuVar4 < (uint ***)0x10) {
    if (pppuVar4 == (uint ***)0x1) {
      local_70[0] = (uint ***)((uint ***)CONCAT31(local_70[0]._1_3_,*puVar6));
      goto LAB_0004efa2;
    }
    if (pppuVar4 == (uint ***)0x0) goto LAB_0004efa2;
  }
  else {
    local_78 = (undefined4 ****)((undefined4 ****)std____cxx11__string___M_create((uint *)&local_78,(uint)&local_50));
    local_70[0] = (uint ***)((uint ***)local_50);
  }
  memcpy(local_78,puVar6,(size_t)pppuVar4);
LAB_0004efa2:
  local_74 = (uint ***)((uint ***)local_50);
  *(undefined1 *)((int)local_78 + (int)local_50) = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_78));
  uVar2 = libbacktrace_libstdcxx_3c635c((undefined4 *)(&local_78),(int *)(&local_88));
  pvVar3 = (void *)(local_5c);
  local_b4 = (void *)(local_60);
  if (local_60 == local_5c) {
  }
  else {
    local_b0 = (int)local_60 + 0x70;
    do {
      local_98 = (void *)(*(void **)(local_b0 + -0x54));
      local_a0 = (void *)(*(void **)(local_b0 + -0x58));
      HintPreloadData(local_b0);
      HintPreloadData((int)local_b4 + 0x74);
      if (local_a0 != local_98) {
        local_ac = (int)local_a0 + 0x70;
        do {
          local_a8 = (void *)(*(void **)(local_ac + -0x54));
          pvVar12 = (void *)(*(void **)(local_ac + -0x58));
          HintPreloadData(local_ac);
          HintPreloadData((int)local_a0 + 0x74);
          if (pvVar12 != local_a8) {
            pvVar11 = (void *)((void *)((int)pvVar12 + 8));
            do {
              pvVar10 = (void *)(*(void **)((int)pvVar11 + 0x10));
              pvVar13 = (void *)(*(void **)((int)pvVar11 + 0x14));
              if (pvVar10 != pvVar13) {
                pvVar8 = (void *)((void *)((int)pvVar10 + 8));
                do {
                  pvVar5 = (void *)(*(void **)((int)pvVar8 + 0x10));
                  pvVar9 = (void *)(*(void **)((int)pvVar8 + 0x14));
                  if (pvVar5 != pvVar9) {
                    piVar7 = (int *)((int *)((int)pvVar5 + 0x18));
                    do {
                      FUN_0004cb78((int *)(piVar7));
                      if ((void *)piVar7[-6] != (void *)((int)pvVar5 + 8)) {
                        operator_delete((void *)piVar7[-6]);
                      }
                      pvVar5 = (void *)((void *)((int)pvVar5 + 0x2c));
                      piVar7 = (int *)(piVar7 + 0xb);
                    } while (pvVar9 != pvVar5);
                    pvVar9 = (void *)(*(void **)((int)pvVar8 + 0x10));
                  }
                  if (pvVar9 != (void *)0x0) {
                    operator_delete(pvVar9);
                  }
                  if (pvVar8 != *(void **)((int)pvVar8 + -8)) {
                    operator_delete(*(void **)((int)pvVar8 + -8));
                  }
                  pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
                  pvVar8 = (void *)((void *)((int)pvVar8 + 0x2c));
                } while (pvVar13 != pvVar10);
                pvVar13 = (void *)(*(void **)((int)pvVar11 + 0x10));
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete(pvVar13);
              }
              if (pvVar11 != *(void **)((int)pvVar11 + -8)) {
                operator_delete(*(void **)((int)pvVar11 + -8));
              }
              pvVar12 = (void *)((void *)((int)pvVar12 + 0x2c));
              pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
            } while (local_a8 != pvVar12);
            local_a8 = (void *)(*(void **)(local_ac + -0x58));
          }
          if (local_a8 != (void *)0x0) {
            operator_delete(local_a8);
          }
          if (*(void **)(local_ac + -0x70) != (void *)((int)local_a0 + 8)) {
            operator_delete(*(void **)(local_ac + -0x70));
          }
          local_ac = local_ac + 0x2c;
          local_a0 = (void *)((void *)((int)local_a0 + 0x2c));
        } while (local_98 != local_a0);
        local_98 = (void *)(*(void **)(local_b0 + -0x58));
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
      if (*(void **)(local_b0 + -0x70) != (void *)((int)local_b4 + 8)) {
        operator_delete(*(void **)(local_b0 + -0x70));
      }
      local_b0 = local_b0 + 0x2c;
      local_b4 = (void *)((void *)((int)local_b4 + 0x2c));
    } while (pvVar3 != local_b4);
    pvVar3 = (void *)(local_60);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  return uVar2;
}

