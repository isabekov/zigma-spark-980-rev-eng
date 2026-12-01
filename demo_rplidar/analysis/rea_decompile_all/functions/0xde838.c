// rea decompile_all
// name: FUN_000de838
// address: 0xde838
// body: available
// range: 0xde838-0xdede7 inclusive
// range: 0xdee04-0xdee0b inclusive
// range: 0xdee22-0xdee25 inclusive
// range: 0xdee38-0xdee3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdecda to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdee22 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdee3c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_000de838(string *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  string *psVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  undefined1 *__src;
  char *pcVar13;
  bool bVar14;
  int local_188;
  size_t local_184;
  size_t local_180;
  size_t local_17c;
  size_t local_178;
  size_t local_174;
  size_t local_170;
  uint local_16c;
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  size_t *local_150;
  size_t local_14c;
  size_t local_148 [4];
  size_t *local_138;
  size_t local_134;
  size_t local_130 [4];
  size_t *local_120;
  size_t local_11c;
  size_t local_118 [4];
  size_t *local_108;
  size_t local_104;
  size_t local_100 [4];
  size_t *local_f0;
  size_t local_ec;
  size_t local_e8 [4];
  size_t *local_d8;
  size_t local_d4;
  size_t local_d0 [4];
  string *local_c0;
  uint local_bc;
  uint local_b8 [4];
  char local_a8 [132];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(string **)param_1 = param_1 + 8;
  local_188 = 0x38;
  pcVar2 = (char *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_188);
  *(char **)param_1 = pcVar2;
  *(int *)(param_1 + 8) = local_188;
  pcVar13 = "digraph region{ node[shape=box,style=filled,color=gold];";
  do {
    pcVar11 = pcVar2;
    uVar5 = *(undefined4 *)(pcVar13 + 4);
    uVar6 = *(undefined4 *)(pcVar13 + 8);
    uVar7 = *(undefined4 *)(pcVar13 + 0xc);
    bVar14 = pcVar13 != "tyle=filled,color=gold];";
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar13;
    *(undefined4 *)(pcVar11 + 4) = uVar5;
    *(undefined4 *)(pcVar11 + 8) = uVar6;
    *(undefined4 *)(pcVar11 + 0xc) = uVar7;
    pcVar2 = pcVar11 + 0x10;
    pcVar13 = pcVar13 + 0x10;
  } while (bVar14);
  builtin_strncpy(pcVar11 + 0x10,"r=gold];",8);
  *(int *)(param_1 + 4) = local_188;
  *(undefined1 *)(*(int *)param_1 + local_188) = 0;
  FUN_000de424(local_168,param_2);
  std::__cxx11::string::_M_append((char *)param_1,(uint)local_168[0]);
  if (local_168[0] != auStack_160) {
    operator_delete(local_168[0]);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (*(int *)(param_2 + 0xc) != iVar1) {
    iVar12 = *(int *)(param_2 + 0xc) + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d;",*(undefined4 *)(iVar12 + -0x44),
               *(undefined4 *)(iVar12 + -0x40));
      local_150 = local_148;
      sVar3 = strlen(local_a8);
      local_184 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = local_148;
        if (sVar3 == 1) {
          local_148[0] = CONCAT31(local_148[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000de978;
        }
      }
      else {
        local_150 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_150,(uint)&local_184);
        local_148[0] = local_184;
        psVar4 = local_150;
LAB_000de978:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = local_150;
      }
      *(undefined1 *)((int)psVar4 + local_184) = 0;
      local_14c = local_184;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_150);
      if (local_150 != local_148) {
        operator_delete(local_150);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x18) != iVar1) {
    iVar12 = *(int *)(param_2 + 0x18) + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d;",*(undefined4 *)(iVar12 + -0x44),
               *(undefined4 *)(iVar12 + -0x40));
      local_138 = local_130;
      sVar3 = strlen(local_a8);
      local_180 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = local_130;
        if (sVar3 == 1) {
          local_130[0] = CONCAT31(local_130[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dea24;
        }
      }
      else {
        local_138 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_138,(uint)&local_180);
        local_130[0] = local_180;
        psVar4 = local_138;
LAB_000dea24:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = local_138;
      }
      *(undefined1 *)((int)psVar4 + local_180) = 0;
      local_134 = local_180;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_138);
      if (local_138 != local_130) {
        operator_delete(local_138);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = *(int *)(param_2 + 0x40);
  if (iVar1 != *(int *)(param_2 + 0x3c)) {
    iVar12 = *(int *)(param_2 + 0x3c) + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[color=blue];",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40)
              );
      local_120 = local_118;
      sVar3 = strlen(local_a8);
      local_17c = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = local_118;
        if (sVar3 == 1) {
          local_118[0] = CONCAT31(local_118[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dead2;
        }
      }
      else {
        local_120 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_17c);
        local_118[0] = local_17c;
        psVar4 = local_120;
LAB_000dead2:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = local_120;
      }
      *(undefined1 *)((int)psVar4 + local_17c) = 0;
      local_11c = local_17c;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_120);
      if (local_120 != local_118) {
        operator_delete(local_120);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = *(int *)(param_2 + 0x4c);
  if (iVar1 != *(int *)(param_2 + 0x48)) {
    iVar12 = *(int *)(param_2 + 0x48) + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[color=red];",*(int *)(iVar12 + -0x44),*(int *)(iVar12 + -0x40))
      ;
      local_108 = local_100;
      sVar3 = strlen(local_a8);
      local_178 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = local_100;
        if (sVar3 == 1) {
          local_100[0] = CONCAT31(local_100[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000deb80;
        }
      }
      else {
        local_108 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_178);
        local_100[0] = local_178;
        psVar4 = local_108;
LAB_000deb80:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = local_108;
      }
      *(undefined1 *)((int)psVar4 + local_178) = 0;
      local_104 = local_178;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_108);
      if (local_108 != local_100) {
        operator_delete(local_108);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  iVar1 = *(int *)(param_2 + 0x34);
  if (iVar1 != *(int *)(param_2 + 0x30)) {
    iVar12 = *(int *)(param_2 + 0x30) + 0x44;
    do {
      HintPreloadData(iVar12);
      snprintf(local_a8,0x80,"%d->%d[style=dotted];",*(int *)(iVar12 + -0x44),
               *(int *)(iVar12 + -0x40));
      local_f0 = local_e8;
      sVar3 = strlen(local_a8);
      local_174 = sVar3;
      if (sVar3 < 0x10) {
        psVar4 = local_e8;
        if (sVar3 == 1) {
          local_e8[0] = CONCAT31(local_e8[0]._1_3_,local_a8[0]);
        }
        else if (sVar3 != 0) {
          goto LAB_000dec34;
        }
      }
      else {
        local_f0 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_f0,(uint)&local_174);
        local_e8[0] = local_174;
        psVar4 = local_f0;
LAB_000dec34:
        memcpy(psVar4,local_a8,sVar3);
        psVar4 = local_f0;
      }
      *(undefined1 *)((int)psVar4 + local_174) = 0;
      local_ec = local_174;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_f0);
      if (local_f0 != local_e8) {
        operator_delete(local_f0);
      }
      iVar8 = iVar12 + -0x24;
      iVar12 = iVar12 + 0x20;
    } while (iVar1 != iVar8);
  }
  if (-1 < *(int *)(param_2 + 0x54)) {
    iVar1 = *(int *)(param_2 + 0x54) * 0x20;
    snprintf(local_a8,0x80,"%d->%d[color=green];",*(int *)(*(int *)(param_2 + 0x18) + iVar1),
             *(int *)(*(int *)(param_2 + 0x18) + iVar1 + 4));
    local_d8 = local_d0;
    sVar3 = strlen(local_a8);
    local_170 = sVar3;
    if (sVar3 < 0x10) {
      psVar4 = local_d0;
      if (sVar3 == 1) {
        local_d0[0] = CONCAT31(local_d0[0]._1_3_,local_a8[0]);
      }
      else if (sVar3 != 0) {
        goto LAB_000deda0;
      }
    }
    else {
      psVar4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_d8,(uint)&local_170);
      local_d0[0] = local_170;
      local_d8 = psVar4;
LAB_000deda0:
      memcpy(psVar4,local_a8,sVar3);
      psVar4 = local_d8;
    }
    *(undefined1 *)((int)psVar4 + local_170) = 0;
    local_d4 = local_170;
    std::__cxx11::string::_M_append((char *)param_1,(uint)local_d8);
    if (local_d8 != local_d0) {
      operator_delete(local_d8);
    }
  }
  __src = *(undefined1 **)param_1;
  uVar10 = *(uint *)(param_1 + 4);
  local_c0 = (string *)local_b8;
  if (__src != (undefined1 *)-uVar10 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_16c = uVar10;
  if (uVar10 < 0x10) {
    if (uVar10 == 1) {
      local_b8[0] = CONCAT31(local_b8[0]._1_3_,*__src);
    }
    else if (uVar10 != 0) goto LAB_000ded82;
  }
  else {
    local_c0 = (string *)std::__cxx11::string::_M_create((uint *)&local_c0,(uint)&local_16c);
    local_b8[0] = local_16c;
LAB_000ded82:
    memcpy(local_c0,__src,uVar10);
  }
  local_c0[local_16c] = (string)0x0;
  local_bc = local_16c;
  if (0x7fffffff - local_16c < 0x12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_c0,0x3d688c);
  psVar9 = *(string **)param_1;
  if (local_c0 == (string *)local_b8) {
    std::__cxx11::string::_M_assign(param_1);
  }
  else {
    if (param_1 + 8 == psVar9) {
      *(string **)param_1 = local_c0;
      *(uint *)(param_1 + 4) = local_bc;
      *(uint *)(param_1 + 8) = local_b8[0];
    }
    else {
      *(string **)param_1 = local_c0;
      *(uint *)(param_1 + 4) = local_bc;
      uVar10 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = local_b8[0];
      if (psVar9 != (string *)0x0) {
        local_c0 = psVar9;
        local_b8[0] = uVar10;
        goto LAB_000ded3e;
      }
    }
    local_c0 = (string *)local_b8;
  }
LAB_000ded3e:
  local_bc = 0;
  *local_c0 = (string)0x0;
  if (local_c0 != (string *)local_b8) {
    operator_delete(local_c0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x60));
  return param_1;
}

