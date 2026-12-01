// rea decompile_all
// name: FUN_0011234c
// address: 0x11234c
// body: available
// range: 0x11234c-0x112c31 inclusive
// range: 0x112c56-0x112c59 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x112c56 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011234c(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  _Rb_tree_node_base *p_Var8;
  code *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  _Rb_tree_node_base *p_Var12;
  int iVar13;
  bool bVar14;
  undefined4 local_3a4;
  undefined4 uStack_3a0;
  code *local_2a0 [2];
  code *local_298 [3];
  uint auStack_28c [4];
  locale alStack_27c [28];
  __basic_file<char> a_Stack_260 [80];
  code *local_210 [5];
  uint local_1fc;
  undefined4 local_1a0;
  undefined1 local_19c;
  undefined1 local_19b;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 auStack_188 [8];
  int local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [260];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::ios_base::ios_base((ios_base *)local_210);
  uVar10 = _hypot;
  pcVar9 = _append;
  local_19c = 0;
  local_1a0 = 0;
  local_210[0] = pwrite;
  local_19b = 0;
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  local_18c = 0;
  local_2a0[0] = _append;
  *(undefined4 *)((int)local_2a0 + *(int *)(_append + -0xc)) = _hypot;
  local_2a0[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_2a0 + *(int *)(pcVar9 + -0xc)));
  local_210[0] = std::filebuf::operator=;
  local_2a0[0] = std::operator<<;
  std::filebuf::filebuf((filebuf *)local_298);
  std::ios::init((streambuf *)local_210);
  iVar1 = std::filebuf::open((filebuf *)local_298,*param_2,0xc);
  if (iVar1 == 0) {
    std::ios::clear((char *)((int)local_2a0 + *(int *)(local_2a0[0] + -0xc)),
                    *(uint *)((int)auStack_28c + *(int *)(local_2a0[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)local_2a0 + *(int *)(local_2a0[0] + -0xc)),0);
  }
  if ((local_1fc & 5) == 0) {
    std::istream::read((char *)local_2a0,(int)auStack_188);
    FUN_0002fc74(param_1 + 800,*(undefined4 *)(param_1 + 0x328));
    p_Var12 = (_Rb_tree_node_base *)(param_1 + 0x324);
    *(undefined4 *)(param_1 + 0x328) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    uVar11 = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x32c) = p_Var12;
    *(_Rb_tree_node_base **)(param_1 + 0x330) = p_Var12;
    if (local_17c != 0) {
      do {
        local_3a4 = 0;
        std::istream::read((char *)local_2a0,(int)&local_3a4);
        p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x328);
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var12;
LAB_0011298a:
          if (*(_Rb_tree_node_base **)(param_1 + 0x32c) == p_Var8) {
LAB_001129c2:
            if (p_Var8 == p_Var12) {
              bVar14 = true;
            }
            else if ((short)local_3a4 == *(short *)(p_Var8 + 0x10)) {
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
            }
            else {
              bVar14 = (short)local_3a4 < *(short *)(p_Var8 + 0x10);
            }
            p_Var3 = operator_new(0x14);
            *(undefined4 *)(p_Var3 + 0x10) = local_3a4;
            std::_Rb_tree_insert_and_rebalance(bVar14,p_Var3,p_Var8,p_Var12);
            *(int *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) + 1;
          }
          else {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
            iVar13 = (int)(short)local_3a4;
            iVar4 = (int)*(short *)(p_Var3 + 0x10);
            bVar14 = SBORROW4(iVar4,iVar13);
            iVar1 = iVar4 - iVar13;
            if (iVar4 == iVar13) goto LAB_001129a6;
LAB_001124d8:
            if (iVar1 < 0 != bVar14) {
LAB_001129bc:
              if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_001129c2;
            }
          }
        }
        else {
          iVar13 = (int)(short)local_3a4;
          iVar4 = (int)*(short *)(p_Var8 + 0x10);
          iVar1 = iVar4 - iVar13;
          bVar14 = false;
          if (iVar4 == iVar13) goto LAB_001124b4;
LAB_0011249e:
          bVar14 = !bVar14 && iVar1 < 0 == SBORROW4(iVar4,iVar13);
          p_Var3 = p_Var8;
          if (bVar14) goto LAB_001124a6;
          while (p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc),
                p_Var8 != (_Rb_tree_node_base *)0x0) {
            while( true ) {
              iVar4 = (int)*(short *)(p_Var8 + 0x10);
              iVar1 = iVar4 - iVar13;
              bVar14 = iVar4 == iVar13;
              if (!bVar14) goto LAB_0011249e;
LAB_001124b4:
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
              p_Var3 = p_Var8;
              if (!bVar14) break;
LAB_001124a6:
              p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_001124ca;
            }
          }
LAB_001124ca:
          p_Var8 = p_Var3;
          if (bVar14) goto LAB_0011298a;
          bVar14 = SBORROW4(iVar4,iVar13);
          iVar1 = iVar4 - iVar13;
          if (iVar4 != iVar13) goto LAB_001124d8;
LAB_001129a6:
          if (*(short *)(p_Var3 + 0x12) < local_3a4._2_2_) goto LAB_001129bc;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_17c);
    }
    FUN_0002fc74(param_1 + 0x338,*(undefined4 *)(param_1 + 0x340));
    p_Var12 = (_Rb_tree_node_base *)(param_1 + 0x33c);
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x34c) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x344) = p_Var12;
    *(_Rb_tree_node_base **)(param_1 + 0x348) = p_Var12;
    if (local_178 != 0) {
      uVar11 = 0;
      do {
        local_3a4 = 0;
        std::istream::read((char *)local_2a0,(int)&local_3a4);
        p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x340);
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var12;
LAB_00112a04:
          if (*(_Rb_tree_node_base **)(param_1 + 0x344) == p_Var8) {
LAB_00112a3c:
            if (p_Var12 == p_Var8) {
              bVar14 = true;
            }
            else if ((short)local_3a4 == *(short *)(p_Var8 + 0x10)) {
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
            }
            else {
              bVar14 = (short)local_3a4 < *(short *)(p_Var8 + 0x10);
            }
            p_Var3 = operator_new(0x14);
            *(undefined4 *)(p_Var3 + 0x10) = local_3a4;
            std::_Rb_tree_insert_and_rebalance(bVar14,p_Var3,p_Var8,p_Var12);
            *(int *)(param_1 + 0x34c) = *(int *)(param_1 + 0x34c) + 1;
          }
          else {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
            iVar13 = (int)(short)local_3a4;
            iVar4 = (int)*(short *)(p_Var3 + 0x10);
            bVar14 = SBORROW4(iVar4,iVar13);
            iVar1 = iVar4 - iVar13;
            if (iVar4 == iVar13) goto LAB_00112a20;
LAB_00112582:
            if (iVar1 < 0 != bVar14) {
LAB_00112a36:
              if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00112a3c;
            }
          }
        }
        else {
          iVar13 = (int)(short)local_3a4;
          iVar4 = (int)*(short *)(p_Var8 + 0x10);
          iVar1 = iVar4 - iVar13;
          bVar14 = false;
          if (iVar4 == iVar13) goto LAB_0011255e;
LAB_00112548:
          bVar14 = !bVar14 && iVar1 < 0 == SBORROW4(iVar4,iVar13);
          p_Var3 = p_Var8;
          if (bVar14) goto LAB_00112550;
          while (p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc),
                p_Var8 != (_Rb_tree_node_base *)0x0) {
            while( true ) {
              iVar4 = (int)*(short *)(p_Var8 + 0x10);
              iVar1 = iVar4 - iVar13;
              bVar14 = iVar4 == iVar13;
              if (!bVar14) goto LAB_00112548;
LAB_0011255e:
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
              p_Var3 = p_Var8;
              if (!bVar14) break;
LAB_00112550:
              p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_00112574;
            }
          }
LAB_00112574:
          p_Var8 = p_Var3;
          if (bVar14) goto LAB_00112a04;
          bVar14 = SBORROW4(iVar4,iVar13);
          iVar1 = iVar4 - iVar13;
          if (iVar4 != iVar13) goto LAB_00112582;
LAB_00112a20:
          if (*(short *)(p_Var3 + 0x12) < local_3a4._2_2_) goto LAB_00112a36;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_178);
    }
    FUN_0002fc74(param_1 + 0x350,*(undefined4 *)(param_1 + 0x358));
    p_Var12 = (_Rb_tree_node_base *)(param_1 + 0x354);
    *(undefined4 *)(param_1 + 0x358) = 0;
    *(undefined4 *)(param_1 + 0x364) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x35c) = p_Var12;
    *(_Rb_tree_node_base **)(param_1 + 0x360) = p_Var12;
    if (local_174 != 0) {
      uVar11 = 0;
      do {
        local_3a4 = 0;
        std::istream::read((char *)local_2a0,(int)&local_3a4);
        p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x358);
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var12;
LAB_00112a7e:
          if (*(_Rb_tree_node_base **)(param_1 + 0x35c) == p_Var8) {
LAB_00112ab6:
            if (p_Var8 == p_Var12) {
              bVar14 = true;
            }
            else if ((short)local_3a4 == *(short *)(p_Var8 + 0x10)) {
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
            }
            else {
              bVar14 = (short)local_3a4 < *(short *)(p_Var8 + 0x10);
            }
            p_Var3 = operator_new(0x14);
            *(undefined4 *)(p_Var3 + 0x10) = local_3a4;
            std::_Rb_tree_insert_and_rebalance(bVar14,p_Var3,p_Var8,p_Var12);
            *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + 1;
          }
          else {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
            iVar13 = (int)(short)local_3a4;
            iVar4 = (int)*(short *)(p_Var3 + 0x10);
            bVar14 = SBORROW4(iVar4,iVar13);
            iVar1 = iVar4 - iVar13;
            if (iVar4 == iVar13) goto LAB_00112a9a;
LAB_0011262c:
            if (iVar1 < 0 != bVar14) {
LAB_00112ab0:
              if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00112ab6;
            }
          }
        }
        else {
          iVar13 = (int)(short)local_3a4;
          iVar4 = (int)*(short *)(p_Var8 + 0x10);
          iVar1 = iVar4 - iVar13;
          bVar14 = false;
          if (iVar4 == iVar13) goto LAB_00112608;
LAB_001125f2:
          bVar14 = !bVar14 && iVar1 < 0 == SBORROW4(iVar4,iVar13);
          p_Var3 = p_Var8;
          if (bVar14) goto LAB_001125fa;
          while (p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc),
                p_Var8 != (_Rb_tree_node_base *)0x0) {
            while( true ) {
              iVar4 = (int)*(short *)(p_Var8 + 0x10);
              iVar1 = iVar4 - iVar13;
              bVar14 = iVar4 == iVar13;
              if (!bVar14) goto LAB_001125f2;
LAB_00112608:
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
              p_Var3 = p_Var8;
              if (!bVar14) break;
LAB_001125fa:
              p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_0011261e;
            }
          }
LAB_0011261e:
          p_Var8 = p_Var3;
          if (bVar14) goto LAB_00112a7e;
          bVar14 = SBORROW4(iVar4,iVar13);
          iVar1 = iVar4 - iVar13;
          if (iVar4 != iVar13) goto LAB_0011262c;
LAB_00112a9a:
          if (*(short *)(p_Var3 + 0x12) < local_3a4._2_2_) goto LAB_00112ab0;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_174);
    }
    FUN_0002fc74(param_1 + 0x368,*(undefined4 *)(param_1 + 0x370));
    p_Var12 = (_Rb_tree_node_base *)(param_1 + 0x36c);
    *(undefined4 *)(param_1 + 0x370) = 0;
    *(undefined4 *)(param_1 + 0x37c) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x374) = p_Var12;
    *(_Rb_tree_node_base **)(param_1 + 0x378) = p_Var12;
    if (local_170 != 0) {
      uVar11 = 0;
      do {
        local_3a4 = 0;
        std::istream::read((char *)local_2a0,(int)&local_3a4);
        p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x370);
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var12;
LAB_00112af4:
          if (*(_Rb_tree_node_base **)(param_1 + 0x374) == p_Var8) {
LAB_00112b2c:
            if (p_Var12 == p_Var8) {
              bVar14 = true;
            }
            else if ((short)local_3a4 == *(short *)(p_Var8 + 0x10)) {
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
            }
            else {
              bVar14 = (short)local_3a4 < *(short *)(p_Var8 + 0x10);
            }
            p_Var3 = operator_new(0x14);
            *(undefined4 *)(p_Var3 + 0x10) = local_3a4;
            std::_Rb_tree_insert_and_rebalance(bVar14,p_Var3,p_Var8,p_Var12);
            *(int *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) + 1;
          }
          else {
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
            iVar13 = (int)(short)local_3a4;
            iVar4 = (int)*(short *)(p_Var3 + 0x10);
            bVar14 = SBORROW4(iVar13,iVar4);
            iVar1 = iVar13 - iVar4;
            if (iVar13 == iVar4) goto LAB_00112b10;
LAB_001126d6:
            if (iVar1 < 0 == bVar14) {
LAB_00112b26:
              if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00112b2c;
            }
          }
        }
        else {
          iVar13 = (int)(short)local_3a4;
          iVar4 = (int)*(short *)(p_Var8 + 0x10);
          iVar1 = iVar4 - iVar13;
          bVar14 = false;
          if (iVar4 == iVar13) goto LAB_001126b2;
LAB_0011269c:
          bVar14 = !bVar14 && iVar1 < 0 == SBORROW4(iVar4,iVar13);
          p_Var3 = p_Var8;
          if (bVar14) goto LAB_001126a4;
          while (p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 0xc),
                p_Var8 != (_Rb_tree_node_base *)0x0) {
            while( true ) {
              iVar4 = (int)*(short *)(p_Var8 + 0x10);
              iVar1 = iVar4 - iVar13;
              bVar14 = iVar4 == iVar13;
              if (!bVar14) goto LAB_0011269c;
LAB_001126b2:
              bVar14 = local_3a4._2_2_ < *(short *)(p_Var8 + 0x12);
              p_Var3 = p_Var8;
              if (!bVar14) break;
LAB_001126a4:
              p_Var8 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_001126c8;
            }
          }
LAB_001126c8:
          p_Var8 = p_Var3;
          if (bVar14) goto LAB_00112af4;
          bVar14 = SBORROW4(iVar13,iVar4);
          iVar1 = iVar13 - iVar4;
          if (iVar13 != iVar4) goto LAB_001126d6;
LAB_00112b10:
          if (*(short *)(p_Var3 + 0x12) < local_3a4._2_2_) goto LAB_00112b26;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_170);
    }
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
    if (local_16c != 0) {
      uVar11 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_2a0,(int)&local_3a4);
          pvVar5 = *(void **)(param_1 + 0x48);
          if (pvVar5 != *(void **)(param_1 + 0x4c)) break;
          FUN_0010b014(param_1 + 0x44,&local_3a4);
          uVar11 = uVar11 + 1;
          if (local_16c <= uVar11) goto LAB_00112748;
        }
        pvVar2 = (void *)0x0;
        if (pvVar5 != (void *)0x0) {
          pvVar2 = memcpy(pvVar5,&local_3a4,0x104);
        }
        uVar11 = uVar11 + 1;
        *(int *)(param_1 + 0x48) = (int)pvVar2 + 0x104;
      } while (uVar11 < local_16c);
    }
LAB_00112748:
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
    if (local_168 != 0) {
      uVar11 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_2a0,(int)&local_3a4);
          pvVar5 = *(void **)(param_1 + 0x54);
          if (pvVar5 != *(void **)(param_1 + 0x58)) break;
          FUN_0010b014(param_1 + 0x50,&local_3a4);
          uVar11 = uVar11 + 1;
          if (local_168 <= uVar11) goto LAB_001127a2;
        }
        pvVar2 = (void *)0x0;
        if (pvVar5 != (void *)0x0) {
          pvVar2 = memcpy(pvVar5,&local_3a4,0x104);
        }
        uVar11 = uVar11 + 1;
        *(int *)(param_1 + 0x54) = (int)pvVar2 + 0x104;
      } while (uVar11 < local_168);
    }
LAB_001127a2:
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
    if (local_164 != 0) {
      uVar11 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_2a0,(int)&local_3a4);
          puVar6 = *(undefined4 **)(param_1 + 0x84);
          if (puVar6 != *(undefined4 **)(param_1 + 0x88)) break;
          FUN_0007a854(param_1 + 0x80,&local_3a4);
          uVar11 = uVar11 + 1;
          if (local_164 <= uVar11) goto LAB_001127fc;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = local_3a4;
          puVar6[1] = uStack_3a0;
        }
        uVar11 = uVar11 + 1;
        *(undefined4 **)(param_1 + 0x84) = puVar6 + 2;
      } while (uVar11 < local_164);
    }
LAB_001127fc:
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
    if (local_40 != 0) {
      FUN_0002fdbc(param_1 + 0x38);
      std::istream::read((char *)local_2a0,*(int *)(param_1 + 0x38));
    }
    *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x380);
    if (0 < local_30 * local_34) {
      FUN_0002fdbc(param_1 + 0x380);
      std::istream::read((char *)local_2a0,*(int *)(param_1 + 0x380));
    }
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
    if (local_16c == 0) {
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
    }
    else {
      uVar11 = 0;
      do {
        while( true ) {
          std::istream::read((char *)local_2a0,(int)&local_3a4);
          puVar7 = *(undefined1 **)(param_1 + 0x60);
          if (puVar7 != *(undefined1 **)(param_1 + 100)) break;
          FUN_001122d8(param_1 + 0x5c,&local_3a4);
          uVar11 = uVar11 + 1;
          if (local_16c <= uVar11) goto LAB_00112878;
        }
        iVar1 = 0;
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = (undefined1)local_3a4;
          iVar1 = *(int *)(param_1 + 0x60);
        }
        uVar11 = uVar11 + 1;
        *(int *)(param_1 + 0x60) = iVar1 + 1;
      } while (uVar11 < local_16c);
LAB_00112878:
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
      if (local_16c != 0) {
        do {
          while( true ) {
            std::istream::read((char *)local_2a0,(int)&local_3a4);
            puVar6 = *(undefined4 **)(param_1 + 0x6c);
            if (puVar6 != *(undefined4 **)(param_1 + 0x70)) break;
            FUN_000347ac(param_1 + 0x68,&local_3a4);
            uVar11 = uVar11 + 1;
            if (local_16c <= uVar11) goto LAB_001128be;
          }
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = local_3a4;
          }
          uVar11 = uVar11 + 1;
          *(undefined4 **)(param_1 + 0x6c) = puVar6 + 1;
        } while (uVar11 < local_16c);
      }
    }
LAB_001128be:
    *(undefined4 *)(param_1 + 0xc) = local_160;
    *(bool *)param_1 = local_180 != 0;
    *(undefined4 *)(param_1 + 0x20) = local_15c;
    *(undefined4 *)(param_1 + 0x24) = uStack_158;
    *(undefined4 *)(param_1 + 0x28) = local_154;
    *(undefined4 *)(param_1 + 0x2c) = uStack_150;
    *(undefined4 *)(param_1 + 0x30) = uStack_14c;
    *(undefined4 *)(param_1 + 0x34) = uStack_148;
    memcpy((void *)(param_1 + 0x3b4),auStack_144,0x104);
    *(undefined4 *)(param_1 + 0x38c) = local_3c;
    *(undefined4 *)(param_1 + 0x390) = local_38;
    *(int *)(param_1 + 0x394) = local_34;
    *(int *)(param_1 + 0x398) = local_30;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
    iVar1 = std::filebuf::close();
    if (iVar1 == 0) {
      std::ios::clear((char *)((int)local_2a0 + *(int *)(local_2a0[0] + -0xc)),
                      *(uint *)((int)auStack_28c + *(int *)(local_2a0[0] + -0xc)) | 4);
    }
    pcVar9 = _append;
    uVar10 = _hypot;
  }
  local_2a0[0] = std::operator<<;
  local_210[0] = std::filebuf::operator=;
  local_298[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_260);
  local_298[0] = link;
  std::locale::~locale(alStack_27c);
  local_2a0[0] = pcVar9;
  *(undefined4 *)((int)local_2a0 + *(int *)(pcVar9 + -0xc)) = uVar10;
  local_2a0[1] = (code *)0x0;
  local_210[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_210);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

