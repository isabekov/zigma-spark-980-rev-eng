
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0019127c(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *__n;
  undefined4 *puVar1;
  uint ***pppuVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  int iVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  int local_158;
  uint *local_154;
  uint *local_148;
  void *local_144;
  void *local_140;
  uint *local_13c;
  uint **local_138;
  uint *local_134;
  uint *local_130 [4];
  uint **local_120;
  uint *local_11c;
  uint *local_118 [4];
  undefined4 *local_108;
  int local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint *local_f0;
  int local_ec;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint *local_d8;
  int local_d4;
  uint local_d0 [4];
  uint *local_c0;
  int local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint *local_a8;
  int local_a4;
  uint local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint *local_90;
  int local_8c;
  uint local_88 [4];
  uint **local_78;
  uint *local_74;
  uint *local_70 [4];
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  char local_54;
  uint *local_50;
  uint *local_4c;
  undefined1 local_48 [16];
  uint *local_38;
  uint *local_34;
  uint *local_30;
  undefined1 local_2c;
  
  puVar9 = (undefined1 *)((undefined1 *)*param_2);
  puVar5 = (uint *)((uint *)param_2[1]);
  local_138 = (uint **)(local_130);
  if (puVar9 != (undefined1 *)-(int)puVar5 && puVar9 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = (uint *)(puVar5);
  if (puVar5 < (uint *)0x10) {
    if (puVar5 == (uint *)0x1) {
      local_130[0] = (uint *)((uint *)CONCAT31(local_130[0]._1_3_,*puVar9));
    }
    else if (puVar5 != (uint *)0x0) goto LAB_00191326;
  }
  else {
    local_138 = (uint **)((uint **)std____cxx11__string___M_create((uint *)&local_138,(uint)&local_50));
    local_130[0] = (uint *)(local_50);
LAB_00191326:
    memcpy(local_138,puVar9,(size_t)puVar5);
  }
  local_134 = (uint *)(local_50);
  *(undefined1 *)((int)local_138 + (int)local_50) = 0;
  if (local_134 == (uint *)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  std____cxx11__string___M_append((char *)&local_138,0x3dbdb4);
  puVar5 = (uint *)((uint *)param_3[1]);
  puVar9 = (undefined1 *)((undefined1 *)*param_3);
  pppuVar2 = (uint ***)(&local_78);
  local_78 = (uint **)(local_70);
  if (puVar9 != (undefined1 *)-(int)puVar5 && puVar9 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std____throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_c0 = (uint *)(puVar5);
  if (puVar5 < (uint *)0x10) {
    if (puVar5 == (uint *)0x1) {
      local_70[0] = (uint *)((uint *)CONCAT31(local_70[0]._1_3_,*puVar9));
    }
    else if (puVar5 != (uint *)0x0) goto LAB_001919c8;
  }
  else {
    local_78 = (uint **)((uint **)std____cxx11__string___M_create((uint *)pppuVar2,(uint)&local_c0));
    local_70[0] = (uint *)(local_c0);
LAB_001919c8:
    memcpy(local_78,puVar9,(size_t)puVar5);
  }
  *(undefined1 *)((int)local_78 + (int)local_c0) = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = '\0';
  local_74 = (uint *)(local_c0);
  libbacktrace_libstdcxx_3c83d4((int *)((int *)pppuVar2));
  if (local_74 == (uint *)0x0) {
    local_120 = (uint **)(local_118);
    local_4c = (uint *)(local_74);
    local_50 = (uint *)((uint *)local_48);
    local_48[0] = 0;
    local_38 = (uint *)(local_74);
    local_34 = (uint *)(local_74);
    local_30 = (uint *)(local_74);
    local_2c = 0;
    local_11c = (uint *)((uint *)0x0);
  }
  else {
    if (local_54 == '\0') {
      pppuVar2 = (uint ***)((uint ***)((int)local_5c + -0x2c));
    }
    FUN_0018fa90((uint *)((uint *)&local_50),(undefined4 *)(pppuVar2));
    __n = (uint *)(local_4c);
    puVar5 = (uint *)(local_50);
    local_120 = (uint **)(local_118);
    local_a8 = (uint *)(local_4c);
    if (local_4c < (uint *)0x10) {
      local_11c = (uint *)(local_4c);
      if (local_4c == (uint *)0x1) {
        local_118[0] = (uint *)((uint *)CONCAT31(local_118[0]._1_3_,(char)*local_50));
      }
      else if (local_4c != (uint *)0x0) goto LAB_00191966;
    }
    else {
      local_120 = (uint **)((uint **)std____cxx11__string___M_create((uint *)&local_120,(uint)&local_a8));
      local_118[0] = (uint *)(local_a8);
LAB_00191966:
      memcpy(local_120,puVar5,(size_t)__n);
      local_11c = (uint *)(local_a8);
    }
  }
  *(undefined1 *)((int)local_120 + (int)local_11c) = 0;
  if (local_138 == local_130) {
    puVar5 = (uint *)((uint *)0xf);
  }
  else {
    puVar5 = (uint *)(local_130[0]);
  }
  if (puVar5 < (uint *)((int)local_134 + (int)local_11c)) {
    if (local_120 == local_118) {
      puVar5 = (uint *)((uint *)0xf);
    }
    else {
      puVar5 = (uint *)(local_118[0]);
    }
    if (puVar5 < (uint *)((int)local_134 + (int)local_11c)) goto LAB_0019195c;
    puVar1 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_120,0,(char *)0x0,(uint)local_138));
  }
  else {
LAB_0019195c:
    puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_138,(uint)local_120));
  }
  puVar8 = (undefined4 *)(puVar1 + 2);
  if ((undefined4 *)*puVar1 == puVar8) {
    local_100 = *puVar8;
    uStack_fc = puVar1[3];
    uStack_f8 = puVar1[4];
    uStack_f4 = puVar1[5];
    local_108 = (undefined4 *)(&local_100);
  }
  else {
    local_100 = puVar1[2];
    local_108 = (undefined4 *)((undefined4 *)*puVar1);
  }
  local_104 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar8;
  if (local_104 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_108,0x3e6610));
  puVar5 = (uint *)(puVar1 + 2);
  local_f0 = (uint *)((uint *)*puVar1);
  if (local_f0 == puVar5) {
    local_e8 = *puVar5;
    uStack_e4 = puVar1[3];
    uStack_e0 = puVar1[4];
    uStack_dc = puVar1[5];
    local_f0 = (uint *)(&local_e8);
  }
  else {
    local_e8 = puVar1[2];
  }
  local_ec = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar5;
  FUN_0018fa18((uint *)((uint *)&local_d8));
  if (local_f0 == &local_e8) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = local_e8;
  }
  if (uVar3 < (uint)(local_ec + local_d4)) {
    if (local_d8 == local_d0) {
      local_d0[0] = 0xf;
    }
    if (local_d0[0] < (uint)(local_ec + local_d4)) goto LAB_00191938;
    puVar1 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_d8,0,(char *)0x0,(uint)local_f0));
  }
  else {
LAB_00191938:
    puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_f0,(uint)local_d8));
  }
  puVar5 = (uint *)(puVar1 + 2);
  if ((uint *)*puVar1 == puVar5) {
    local_b8 = *puVar5;
    uStack_b4 = puVar1[3];
    uStack_b0 = puVar1[4];
    uStack_ac = puVar1[5];
    local_c0 = (uint *)(&local_b8);
  }
  else {
    local_b8 = puVar1[2];
    local_c0 = (uint *)((uint *)*puVar1);
  }
  local_bc = puVar1[1];
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  if (local_bc == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_c0,0x3e6610));
  puVar5 = (uint *)(puVar1 + 2);
  local_a8 = (uint *)((uint *)*puVar1);
  if (local_a8 == puVar5) {
    local_a0 = *puVar5;
    uStack_9c = puVar1[3];
    uStack_98 = puVar1[4];
    uStack_94 = puVar1[5];
    local_a8 = (uint *)(&local_a0);
  }
  else {
    local_a0 = puVar1[2];
  }
  local_a4 = puVar1[1];
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  FUN_0018fa18((uint *)((uint *)&local_90));
  if (local_a8 == &local_a0) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = local_a0;
  }
  if (uVar3 < (uint)(local_a4 + local_8c)) {
    if (local_90 == local_88) {
      local_88[0] = 0xf;
    }
    if ((uint)(local_a4 + local_8c) <= local_88[0]) {
      puVar1 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)&local_90,0,(char *)0x0,(uint)local_a8));
      goto LAB_0019158c;
    }
  }
  puVar1 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_a8,(uint)local_90));
LAB_0019158c:
  *param_1 = (int)(param_1 + 2);
  piVar4 = (int *)(puVar1 + 2);
  if ((int *)*puVar1 == piVar4) {
    iVar7 = puVar1[4];
    iVar18 = puVar1[3];
    iVar14 = puVar1[5];
    param_1[2] = *piVar4;
    param_1[4] = iVar7;
    param_1[3] = iVar18;
    param_1[5] = iVar14;
  }
  else {
    *param_1 = (int)*puVar1;
    param_1[2] = puVar1[2];
  }
  param_1[1] = puVar1[1];
  *puVar1 = piVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_90 != local_88) {
    operator_delete(local_90);
  }
  if (local_a8 != &local_a0) {
    operator_delete(local_a8);
  }
  if (local_c0 != &local_b8) {
    operator_delete(local_c0);
  }
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  if (local_f0 != &local_e8) {
    operator_delete(local_f0);
  }
  if (local_108 != &local_100) {
    operator_delete(local_108);
  }
  if (local_120 != local_118) {
    operator_delete(local_120);
  }
  puVar5 = (uint *)(local_34);
  local_148 = (uint *)(local_38);
  local_13c = (uint *)(local_34);
  if (local_38 != local_34) {
    local_154 = (uint *)(local_38 + 0x1c);
    do {
      local_140 = (void *)((void *)local_154[-0x15]);
      local_144 = (void *)((void *)local_154[-0x16]);
      HintPreloadData(local_154);
      HintPreloadData(local_148 + 0x1d);
      if (local_144 != local_140) {
        local_158 = (int)local_144 + 0x70;
        do {
          pvVar15 = (void *)(*(void **)(local_158 + -0x58));
          pvVar16 = (void *)(*(void **)(local_158 + -0x54));
          HintPreloadData(local_158);
          HintPreloadData((int)local_144 + 0x74);
          if (pvVar15 != pvVar16) {
            pvVar13 = (void *)((void *)((int)pvVar15 + 8));
            do {
              pvVar12 = (void *)(*(void **)((int)pvVar13 + 0x10));
              pvVar17 = (void *)(*(void **)((int)pvVar13 + 0x14));
              if (pvVar12 != pvVar17) {
                pvVar10 = (void *)((void *)((int)pvVar12 + 8));
                do {
                  puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x14));
                  puVar1 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x10));
                  if (*(undefined4 **)((int)pvVar10 + 0x10) != puVar8) {
                    do {
                      puVar6 = (undefined4 *)(puVar1 + 0xb);
                      FUN_0004dfb4((undefined4 *)(puVar1));
                      puVar1 = (undefined4 *)(puVar6);
                    } while (puVar8 != puVar6);
                    puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar10 + 0x10));
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    operator_delete(puVar8);
                  }
                  if (*(void **)((int)pvVar10 + -8) != pvVar10) {
                    operator_delete(*(void **)((int)pvVar10 + -8));
                  }
                  pvVar12 = (void *)((void *)((int)pvVar12 + 0x2c));
                  pvVar10 = (void *)((void *)((int)pvVar10 + 0x2c));
                } while (pvVar17 != pvVar12);
                pvVar17 = (void *)(*(void **)((int)pvVar13 + 0x10));
              }
              if (pvVar17 != (void *)0x0) {
                operator_delete(pvVar17);
              }
              if (*(void **)((int)pvVar13 + -8) != pvVar13) {
                operator_delete(*(void **)((int)pvVar13 + -8));
              }
              pvVar15 = (void *)((void *)((int)pvVar15 + 0x2c));
              pvVar13 = (void *)((void *)((int)pvVar13 + 0x2c));
            } while (pvVar16 != pvVar15);
            pvVar16 = (void *)(*(void **)(local_158 + -0x58));
          }
          if (pvVar16 != (void *)0x0) {
            operator_delete(pvVar16);
          }
          if (*(void **)(local_158 + -0x70) != (void *)((int)local_144 + 8)) {
            operator_delete(*(void **)(local_158 + -0x70));
          }
          local_158 = local_158 + 0x2c;
          local_144 = (void *)((void *)((int)local_144 + 0x2c));
        } while (local_140 != local_144);
        local_140 = (void *)((void *)local_154[-0x16]);
      }
      if (local_140 != (void *)0x0) {
        operator_delete(local_140);
      }
      if ((uint *)local_154[-0x1c] != local_148 + 2) {
        operator_delete((uint *)local_154[-0x1c]);
      }
      local_154 = (uint *)(local_154 + 0xb);
      local_148 = (uint *)(local_148 + 0xb);
    } while (puVar5 != local_148);
    local_13c = (uint *)(local_38);
  }
  if (local_13c != (uint *)0x0) {
    operator_delete(local_13c);
  }
  if (local_50 != (uint *)local_48) {
    operator_delete(local_50);
  }
  pvVar15 = (void *)(local_5c);
  local_144 = (void *)(local_60);
  local_140 = (void *)(local_5c);
  if (local_60 != local_5c) {
    local_158 = (int)local_60 + 0x70;
    do {
      local_13c = (uint *)(*(uint **)(local_158 + -0x54));
      local_148 = (uint *)(*(uint **)(local_158 + -0x58));
      HintPreloadData(local_158);
      HintPreloadData((int)local_144 + 0x74);
      if (local_148 != local_13c) {
        local_154 = (uint *)((uint *)((int)local_148 + 0x70));
        do {
          pvVar16 = (void *)(*(void **)((int)local_154 + -0x58));
          pvVar13 = (void *)(*(void **)((int)local_154 + -0x54));
          HintPreloadData(local_154);
          HintPreloadData((int)local_148 + 0x74);
          if (pvVar16 != pvVar13) {
            pvVar12 = (void *)((void *)((int)pvVar16 + 8));
            do {
              pvVar17 = (void *)(*(void **)((int)pvVar12 + 0x10));
              pvVar10 = (void *)(*(void **)((int)pvVar12 + 0x14));
              if (pvVar17 != pvVar10) {
                pvVar11 = (void *)((void *)((int)pvVar17 + 8));
                do {
                  puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x14));
                  puVar1 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x10));
                  if (*(undefined4 **)((int)pvVar11 + 0x10) != puVar8) {
                    do {
                      puVar6 = (undefined4 *)(puVar1 + 0xb);
                      FUN_0004dfb4((undefined4 *)(puVar1));
                      puVar1 = (undefined4 *)(puVar6);
                    } while (puVar8 != puVar6);
                    puVar8 = (undefined4 *)(*(undefined4 **)((int)pvVar11 + 0x10));
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    operator_delete(puVar8);
                  }
                  if (*(void **)((int)pvVar11 + -8) != pvVar11) {
                    operator_delete(*(void **)((int)pvVar11 + -8));
                  }
                  pvVar17 = (void *)((void *)((int)pvVar17 + 0x2c));
                  pvVar11 = (void *)((void *)((int)pvVar11 + 0x2c));
                } while (pvVar10 != pvVar17);
                pvVar10 = (void *)(*(void **)((int)pvVar12 + 0x10));
              }
              if (pvVar10 != (void *)0x0) {
                operator_delete(pvVar10);
              }
              if (pvVar12 != *(void **)((int)pvVar12 + -8)) {
                operator_delete(*(void **)((int)pvVar12 + -8));
              }
              pvVar16 = (void *)((void *)((int)pvVar16 + 0x2c));
              pvVar12 = (void *)((void *)((int)pvVar12 + 0x2c));
            } while (pvVar13 != pvVar16);
            pvVar13 = (void *)(*(void **)((int)local_154 + -0x58));
          }
          if (pvVar13 != (void *)0x0) {
            operator_delete(pvVar13);
          }
          if (*(void **)((int)local_154 + -0x70) != (void *)((int)local_148 + 8)) {
            operator_delete(*(void **)((int)local_154 + -0x70));
          }
          local_154 = (uint *)((uint *)((int)local_154 + 0x2c));
          local_148 = (uint *)((uint *)((int)local_148 + 0x2c));
        } while (local_13c != local_148);
        local_13c = (uint *)(*(uint **)(local_158 + -0x58));
      }
      if (local_13c != (void *)0x0) {
        operator_delete(local_13c);
      }
      if (*(void **)(local_158 + -0x70) != (void *)((int)local_144 + 8)) {
        operator_delete(*(void **)(local_158 + -0x70));
      }
      local_158 = local_158 + 0x2c;
      local_144 = (void *)((void *)((int)local_144 + 0x2c));
    } while (pvVar15 != local_144);
    local_140 = (void *)(local_60);
  }
  if (local_140 != (void *)0x0) {
    operator_delete(local_140);
  }
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  if (local_138 != local_130) {
    operator_delete(local_138);
  }
  return (int *)(param_1);
}

