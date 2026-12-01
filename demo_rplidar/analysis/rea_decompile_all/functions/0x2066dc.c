// rea decompile_all
// name: FUN_002066dc
// address: 0x2066dc
// body: available
// range: 0x2066dc-0x20697b inclusive
// range: 0x206990-0x20699d inclusive
// range: 0x2069b6-0x2069bd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x206994 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2069ba to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002066dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ostream *poVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  undefined1 *__dest;
  uint uVar8;
  undefined2 *puVar9;
  size_t sVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint local_98;
  undefined2 *local_90;
  undefined2 *local_8c;
  undefined2 *local_88;
  undefined1 *local_84;
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  void *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  char local_2f;
  
  FUN_0024f8a8(&local_78,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
               ,0xf8);
  poVar3 = (ostream *)FUN_0024ffcc(&local_78);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"parse grid spec protobuf",0x18);
  FUN_0024ff84(&local_78);
  local_78 = 0;
  uStack_74 = 0;
  local_70 = 0;
  uStack_6c = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_38 = 0;
  local_34 = 0;
  local_68 = 0;
  local_64 = 0;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = 0;
  local_2f = '\0';
  iVar4 = FUN_0021cb28(&local_78,param_2,param_3);
  if (iVar4 != 0) {
    local_90 = (undefined2 *)0x0;
    local_8c = (undefined2 *)0x0;
    local_88 = (undefined2 *)0x0;
    uVar14 = (local_54 - (int)local_58 >> 2) - (local_54 - (int)local_58 >> 0x1f) >> 1;
    if ((int)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    if (uVar14 != 0) {
      puVar5 = operator_new(uVar14 * 2);
      if (local_90 != (undefined2 *)0x0) {
        operator_delete(local_90);
      }
      puVar6 = puVar5 + uVar14;
      uVar12 = 0;
      local_90 = puVar5;
      local_8c = puVar5;
      local_88 = puVar6;
      do {
        uVar2 = *(undefined2 *)((int)local_58 + uVar12 * 4);
        if (puVar6 == local_8c) {
          uVar8 = (int)puVar6 - (int)local_90 >> 1;
          if (uVar8 == 0) {
            uVar8 = 2;
LAB_0020686c:
            puVar5 = operator_new(uVar8);
          }
          else {
            if ((CARRY4(uVar8,uVar8)) || ((int)(uVar8 * 2) < 0)) {
              uVar8 = 0xfffffffe;
              goto LAB_0020686c;
            }
            if (uVar8 * 2 != 0) {
              uVar8 = uVar8 << 2;
              goto LAB_0020686c;
            }
            uVar8 = 0;
            puVar5 = (undefined2 *)0x0;
          }
          puVar6 = local_90;
          sVar10 = (int)local_8c - (int)local_90;
          if ((int)puVar5 + sVar10 != 0) {
            *(undefined2 *)((int)puVar5 + sVar10) = uVar2;
          }
          if ((int)sVar10 >> 1 == 0) {
            puVar9 = (undefined2 *)(sVar10 + 2 + (int)puVar5);
            if (local_90 != (undefined2 *)0x0) goto LAB_00206890;
          }
          else {
            puVar9 = (undefined2 *)(sVar10 + 2 + (int)puVar5);
            memmove(puVar5,local_90,sVar10);
LAB_00206890:
            operator_delete(puVar6);
          }
          puVar6 = (undefined2 *)((int)puVar5 + uVar8);
          local_90 = puVar5;
          local_8c = puVar9;
          local_88 = puVar6;
        }
        else {
          if (local_8c != (undefined2 *)0x0) {
            *local_8c = uVar2;
          }
          local_8c = local_8c + 1;
        }
        uVar12 = uVar12 + 1;
      } while (uVar14 != uVar12);
    }
    FUN_002064f8(param_1,&local_90);
    local_8c = local_90;
    FUN_00206684(&local_90);
    local_84 = (undefined1 *)0x0;
    local_80 = (undefined1 *)0x0;
    local_7c = (undefined1 *)0x0;
    if (uVar14 != 0) {
      puVar7 = operator_new(uVar14);
      if (local_84 != (undefined1 *)0x0) {
        operator_delete(local_84);
      }
      local_7c = puVar7 + uVar14;
      iVar13 = uVar14 << 2;
      uVar12 = 0;
      local_84 = puVar7;
      local_80 = puVar7;
      do {
        uVar1 = *(undefined1 *)((int)local_58 + iVar13);
        if (local_7c == local_80) {
          uVar8 = (int)local_7c - (int)local_84;
          if (uVar8 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_emplace_back_aux");
          }
          if (uVar8 == 0) {
            local_98 = 1;
          }
          else {
            local_98 = uVar8 * 2;
            if (CARRY4(uVar8,uVar8)) {
              local_98 = 0xffffffff;
            }
          }
          __dest = operator_new(local_98);
          puVar7 = local_84;
          sVar10 = (int)local_80 - (int)local_84;
          if (__dest + sVar10 != (undefined1 *)0x0) {
            __dest[sVar10] = uVar1;
          }
          if (sVar10 == 0) {
            puVar11 = __dest + 1;
            if (local_84 != (undefined1 *)0x0) goto LAB_0020691a;
          }
          else {
            puVar11 = __dest + sVar10 + 1;
            memmove(__dest,local_84,sVar10);
LAB_0020691a:
            operator_delete(puVar7);
          }
          local_7c = __dest + local_98;
          local_84 = __dest;
          local_80 = puVar11;
        }
        else {
          if (local_80 != (undefined1 *)0x0) {
            *local_80 = uVar1;
          }
          local_80 = local_80 + 1;
        }
        uVar12 = uVar12 + 1;
        iVar13 = iVar13 + 4;
      } while (uVar14 != uVar12);
    }
    FUN_0020635c(param_1,&local_84);
    puVar7 = local_84;
    local_80 = local_84;
    if (local_7c != local_84) {
      local_84 = (undefined1 *)0x0;
      local_80 = (undefined1 *)0x0;
      local_7c = (undefined1 *)0x0;
      if (puVar7 != (undefined1 *)0x0) {
        operator_delete(puVar7);
        puVar7 = local_84;
      }
    }
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_74,local_78);
    *(undefined4 *)(param_1 + 0x10) = local_60;
    *(undefined4 *)(param_1 + 0x14) = uStack_5c;
    *(undefined4 *)(param_1 + 0x28) = local_68;
    *(ulonglong *)(param_1 + 0x20) = CONCAT44(uStack_6c,local_70);
    *(undefined4 *)(param_1 + 0x2c) = local_64;
    *(undefined4 *)(param_1 + 0x30) = local_38;
    *(undefined4 *)(param_1 + 0x34) = local_34;
    if (local_2f != '\0') {
      *(undefined4 *)(param_1 + 0x3c) = local_44;
      *(undefined4 *)(param_1 + 0x40) = local_40;
      *(undefined4 *)(param_1 + 0x44) = local_4c;
      *(undefined4 *)(param_1 + 0x48) = local_48;
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    *(uint *)(param_1 + 0x4c) = uVar14;
    if (puVar7 != (undefined1 *)0x0) {
      operator_delete(puVar7);
    }
    if (local_90 != (undefined2 *)0x0) {
      operator_delete(local_90);
    }
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  return iVar4;
}

