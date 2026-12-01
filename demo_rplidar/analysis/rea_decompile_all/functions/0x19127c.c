// rea decompile_all
// name: FUN_0019127c
// address: 0x19127c
// body: available
// range: 0x19127c-0x191337 inclusive
// range: 0x19134a-0x1918b9 inclusive
// range: 0x191912-0x191919 inclusive
// range: 0x19191e-0x191935 inclusive
// range: 0x191938-0x19193f inclusive
// range: 0x191944-0x191959 inclusive
// range: 0x19195c-0x19198d inclusive
// range: 0x191990-0x1919ad inclusive
// range: 0x1919c6-0x1919ef inclusive
// range: 0x1919f2-0x191a09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1912b6 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x191314 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x191922 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x191948 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1919f6 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_0019127c(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint *__n;
  undefined4 *puVar1;
  uint ***pppuVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  undefined1 *puVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  void *pvVar15;
  int iVar16;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  int iVar20;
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
  
  puVar11 = (undefined1 *)*param_2;
  puVar5 = (uint *)param_2[1];
  local_138 = local_130;
  if (puVar11 != (undefined1 *)-(int)puVar5 && puVar11 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = puVar5;
  if (puVar5 < (uint *)0x10) {
    if (puVar5 == (uint *)0x1) {
      local_130[0] = (uint *)CONCAT31(local_130[0]._1_3_,*puVar11);
    }
    else if (puVar5 != (uint *)0x0) goto LAB_00191326;
  }
  else {
    local_138 = (uint **)std::__cxx11::string::_M_create((uint *)&local_138,(uint)&local_50);
    local_130[0] = local_50;
LAB_00191326:
    memcpy(local_138,puVar11,(size_t)puVar5);
  }
  local_134 = local_50;
  *(undefined1 *)((int)local_138 + (int)local_50) = 0;
  if (local_134 == (uint *)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_138,0x3dbdb4);
  puVar5 = (uint *)param_3[1];
  puVar11 = (undefined1 *)*param_3;
  pppuVar2 = &local_78;
  local_78 = local_70;
  if (puVar11 != (undefined1 *)-(int)puVar5 && puVar11 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_c0 = puVar5;
  if (puVar5 < (uint *)0x10) {
    if (puVar5 == (uint *)0x1) {
      local_70[0] = (uint *)CONCAT31(local_70[0]._1_3_,*puVar11);
    }
    else if (puVar5 != (uint *)0x0) goto LAB_001919c8;
  }
  else {
    local_78 = (uint **)std::__cxx11::string::_M_create((uint *)pppuVar2,(uint)&local_c0);
    local_70[0] = local_c0;
LAB_001919c8:
    memcpy(local_78,puVar11,(size_t)puVar5);
  }
  *(undefined1 *)((int)local_78 + (int)local_c0) = 0;
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = '\0';
  local_74 = local_c0;
  FUN_003c83d4(pppuVar2);
  if (local_74 == (uint *)0x0) {
    local_120 = local_118;
    local_4c = local_74;
    local_50 = (uint *)local_48;
    local_48[0] = 0;
    local_38 = local_74;
    local_34 = local_74;
    local_30 = local_74;
    local_2c = 0;
    local_11c = (uint *)0x0;
  }
  else {
    if (local_54 == '\0') {
      pppuVar2 = (uint ***)((int)local_5c + -0x2c);
    }
    FUN_0018fa90(&local_50,pppuVar2);
    __n = local_4c;
    puVar5 = local_50;
    local_120 = local_118;
    local_a8 = local_4c;
    if (local_4c < (uint *)0x10) {
      local_11c = local_4c;
      if (local_4c == (uint *)0x1) {
        local_118[0] = (uint *)CONCAT31(local_118[0]._1_3_,(char)*local_50);
      }
      else if (local_4c != (uint *)0x0) goto LAB_00191966;
    }
    else {
      local_120 = (uint **)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_a8);
      local_118[0] = local_a8;
LAB_00191966:
      memcpy(local_120,puVar5,(size_t)__n);
      local_11c = local_a8;
    }
  }
  *(undefined1 *)((int)local_120 + (int)local_11c) = 0;
  if (local_138 == local_130) {
    puVar5 = (uint *)0xf;
  }
  else {
    puVar5 = local_130[0];
  }
  if (puVar5 < (uint *)((int)local_134 + (int)local_11c)) {
    if (local_120 == local_118) {
      puVar5 = (uint *)0xf;
    }
    else {
      puVar5 = local_118[0];
    }
    if (puVar5 < (uint *)((int)local_134 + (int)local_11c)) goto LAB_0019195c;
    puVar1 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_120,0,(char *)0x0,(uint)local_138);
  }
  else {
LAB_0019195c:
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_138,(uint)local_120);
  }
  puVar6 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar6) {
    local_100 = *puVar6;
    uStack_fc = puVar1[3];
    uStack_f8 = puVar1[4];
    uStack_f4 = puVar1[5];
    local_108 = &local_100;
  }
  else {
    local_100 = puVar1[2];
    local_108 = (undefined4 *)*puVar1;
  }
  local_104 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar6;
  if (local_104 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_108,0x3e6610);
  puVar5 = puVar1 + 2;
  local_f0 = (uint *)*puVar1;
  if (local_f0 == puVar5) {
    local_e8 = *puVar5;
    uStack_e4 = puVar1[3];
    uStack_e0 = puVar1[4];
    uStack_dc = puVar1[5];
    local_f0 = &local_e8;
  }
  else {
    local_e8 = puVar1[2];
  }
  local_ec = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar5;
  FUN_0018fa18(&local_d8,vsnprintf,0x10,"%d",param_4);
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
    puVar1 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_d8,0,(char *)0x0,(uint)local_f0);
  }
  else {
LAB_00191938:
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_f0,(uint)local_d8);
  }
  puVar5 = puVar1 + 2;
  if ((uint *)*puVar1 == puVar5) {
    local_b8 = *puVar5;
    uStack_b4 = puVar1[3];
    uStack_b0 = puVar1[4];
    uStack_ac = puVar1[5];
    local_c0 = &local_b8;
  }
  else {
    local_b8 = puVar1[2];
    local_c0 = (uint *)*puVar1;
  }
  local_bc = puVar1[1];
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  if (local_bc == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_c0,0x3e6610);
  puVar5 = puVar1 + 2;
  local_a8 = (uint *)*puVar1;
  if (local_a8 == puVar5) {
    local_a0 = *puVar5;
    uStack_9c = puVar1[3];
    uStack_98 = puVar1[4];
    uStack_94 = puVar1[5];
    local_a8 = &local_a0;
  }
  else {
    local_a0 = puVar1[2];
  }
  local_a4 = puVar1[1];
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  FUN_0018fa18(&local_90,vsnprintf,0x10,"%d",param_5);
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
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_90,0,(char *)0x0,(uint)local_a8);
      goto LAB_0019158c;
    }
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a8,(uint)local_90);
LAB_0019158c:
  *param_1 = (int)(param_1 + 2);
  piVar4 = puVar1 + 2;
  if ((int *)*puVar1 == piVar4) {
    iVar9 = puVar1[4];
    iVar20 = puVar1[3];
    iVar16 = puVar1[5];
    param_1[2] = *piVar4;
    param_1[4] = iVar9;
    param_1[3] = iVar20;
    param_1[5] = iVar16;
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
  puVar5 = local_34;
  local_148 = local_38;
  local_13c = local_34;
  if (local_38 != local_34) {
    local_154 = local_38 + 0x1c;
    do {
      local_140 = (void *)local_154[-0x15];
      local_144 = (void *)local_154[-0x16];
      HintPreloadData(local_154);
      HintPreloadData(local_148 + 0x1d);
      if (local_144 != local_140) {
        local_158 = (int)local_144 + 0x70;
        do {
          pvVar17 = *(void **)(local_158 + -0x58);
          pvVar18 = *(void **)(local_158 + -0x54);
          HintPreloadData(local_158);
          HintPreloadData((int)local_144 + 0x74);
          if (pvVar17 != pvVar18) {
            pvVar15 = (void *)((int)pvVar17 + 8);
            do {
              pvVar14 = *(void **)((int)pvVar15 + 0x10);
              pvVar19 = *(void **)((int)pvVar15 + 0x14);
              if (pvVar14 != pvVar19) {
                pvVar12 = (void *)((int)pvVar14 + 8);
                do {
                  pvVar10 = *(void **)((int)pvVar12 + 0x14);
                  pvVar13 = *(void **)((int)pvVar12 + 0x10);
                  if (*(void **)((int)pvVar12 + 0x10) != pvVar10) {
                    do {
                      pvVar7 = (void *)((int)pvVar13 + 0x2c);
                      FUN_0004dfb4(pvVar13);
                      pvVar13 = pvVar7;
                    } while (pvVar10 != pvVar7);
                    pvVar10 = *(void **)((int)pvVar12 + 0x10);
                  }
                  if (pvVar10 != (void *)0x0) {
                    operator_delete(pvVar10);
                  }
                  if (*(void **)((int)pvVar12 + -8) != pvVar12) {
                    operator_delete(*(void **)((int)pvVar12 + -8));
                  }
                  pvVar14 = (void *)((int)pvVar14 + 0x2c);
                  pvVar12 = (void *)((int)pvVar12 + 0x2c);
                } while (pvVar19 != pvVar14);
                pvVar19 = *(void **)((int)pvVar15 + 0x10);
              }
              if (pvVar19 != (void *)0x0) {
                operator_delete(pvVar19);
              }
              if (*(void **)((int)pvVar15 + -8) != pvVar15) {
                operator_delete(*(void **)((int)pvVar15 + -8));
              }
              pvVar17 = (void *)((int)pvVar17 + 0x2c);
              pvVar15 = (void *)((int)pvVar15 + 0x2c);
            } while (pvVar18 != pvVar17);
            pvVar18 = *(void **)(local_158 + -0x58);
          }
          if (pvVar18 != (void *)0x0) {
            operator_delete(pvVar18);
          }
          if (*(void **)(local_158 + -0x70) != (void *)((int)local_144 + 8)) {
            operator_delete(*(void **)(local_158 + -0x70));
          }
          local_158 = local_158 + 0x2c;
          local_144 = (void *)((int)local_144 + 0x2c);
        } while (local_140 != local_144);
        local_140 = (void *)local_154[-0x16];
      }
      if (local_140 != (void *)0x0) {
        operator_delete(local_140);
      }
      if ((uint *)local_154[-0x1c] != local_148 + 2) {
        operator_delete((uint *)local_154[-0x1c]);
      }
      local_154 = local_154 + 0xb;
      local_148 = local_148 + 0xb;
    } while (puVar5 != local_148);
    local_13c = local_38;
  }
  if (local_13c != (uint *)0x0) {
    operator_delete(local_13c);
  }
  if (local_50 != (uint *)local_48) {
    operator_delete(local_50);
  }
  pvVar17 = local_5c;
  local_144 = local_60;
  local_140 = local_5c;
  if (local_60 != local_5c) {
    local_158 = (int)local_60 + 0x70;
    do {
      local_13c = *(uint **)(local_158 + -0x54);
      local_148 = *(uint **)(local_158 + -0x58);
      HintPreloadData(local_158);
      HintPreloadData((int)local_144 + 0x74);
      if (local_148 != local_13c) {
        local_154 = (uint *)((int)local_148 + 0x70);
        do {
          pvVar18 = *(void **)((int)local_154 + -0x58);
          pvVar15 = *(void **)((int)local_154 + -0x54);
          HintPreloadData(local_154);
          HintPreloadData((int)local_148 + 0x74);
          if (pvVar18 != pvVar15) {
            pvVar14 = (void *)((int)pvVar18 + 8);
            do {
              pvVar19 = *(void **)((int)pvVar14 + 0x10);
              pvVar12 = *(void **)((int)pvVar14 + 0x14);
              if (pvVar19 != pvVar12) {
                pvVar13 = (void *)((int)pvVar19 + 8);
                do {
                  pvVar7 = *(void **)((int)pvVar13 + 0x14);
                  pvVar10 = *(void **)((int)pvVar13 + 0x10);
                  if (*(void **)((int)pvVar13 + 0x10) != pvVar7) {
                    do {
                      pvVar8 = (void *)((int)pvVar10 + 0x2c);
                      FUN_0004dfb4(pvVar10);
                      pvVar10 = pvVar8;
                    } while (pvVar7 != pvVar8);
                    pvVar7 = *(void **)((int)pvVar13 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (*(void **)((int)pvVar13 + -8) != pvVar13) {
                    operator_delete(*(void **)((int)pvVar13 + -8));
                  }
                  pvVar19 = (void *)((int)pvVar19 + 0x2c);
                  pvVar13 = (void *)((int)pvVar13 + 0x2c);
                } while (pvVar12 != pvVar19);
                pvVar12 = *(void **)((int)pvVar14 + 0x10);
              }
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              if (pvVar14 != *(void **)((int)pvVar14 + -8)) {
                operator_delete(*(void **)((int)pvVar14 + -8));
              }
              pvVar18 = (void *)((int)pvVar18 + 0x2c);
              pvVar14 = (void *)((int)pvVar14 + 0x2c);
            } while (pvVar15 != pvVar18);
            pvVar15 = *(void **)((int)local_154 + -0x58);
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          if (*(void **)((int)local_154 + -0x70) != (void *)((int)local_148 + 8)) {
            operator_delete(*(void **)((int)local_154 + -0x70));
          }
          local_154 = (uint *)((int)local_154 + 0x2c);
          local_148 = (uint *)((int)local_148 + 0x2c);
        } while (local_13c != local_148);
        local_13c = *(uint **)(local_158 + -0x58);
      }
      if (local_13c != (void *)0x0) {
        operator_delete(local_13c);
      }
      if (*(void **)(local_158 + -0x70) != (void *)((int)local_144 + 8)) {
        operator_delete(*(void **)(local_158 + -0x70));
      }
      local_158 = local_158 + 0x2c;
      local_144 = (void *)((int)local_144 + 0x2c);
    } while (pvVar17 != local_144);
    local_140 = local_60;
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
  return param_1;
}

