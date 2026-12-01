// rea decompile_all
// name: FUN_0004ed20
// address: 0x4ed20
// body: available
// range: 0x4ed20-0x4ed89 inclusive
// range: 0x4ed94-0x4ef51 inclusive
// range: 0x4ef5c-0x4f12f inclusive
// range: 0x4f146-0x4f16f inclusive
// range: 0x4f180-0x4f1a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4ed86 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004ed20(undefined4 *param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint ***pppuVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int iVar7;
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
  undefined4 local_88;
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
  
  FUN_0024f8a8(&local_50,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",
               0x2b4);
  poVar1 = (ostream *)FUN_0024ffcc(&local_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"AmRemoveFile:",0xd);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*param_1,param_1[1]);
  FUN_0024ff84(&local_50);
  puVar6 = (undefined1 *)*param_1;
  pppuVar4 = (uint ***)param_1[1];
  local_50 = local_48;
  if (puVar6 != (undefined1 *)-(int)pppuVar4 && puVar6 == (undefined1 *)0x0) goto LAB_0004ed80;
  local_78 = (undefined4 ****)pppuVar4;
  if (pppuVar4 < (uint ***)0x10) {
    if (pppuVar4 == (uint ***)0x1) {
      local_48[0] = (uint ***)CONCAT31(local_48[0]._1_3_,*puVar6);
    }
    else if (pppuVar4 != (uint ***)0x0) goto LAB_0004f15e;
  }
  else {
    local_50 = (undefined4 ****)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_78);
    local_48[0] = (uint ***)local_78;
LAB_0004f15e:
    memcpy(local_50,puVar6,(size_t)pppuVar4);
  }
  *(undefined1 *)((int)local_50 + (int)local_78) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = (uint ***)local_78;
  FUN_003c83d4(&local_50);
  FUN_003c6588(local_80,&local_50);
  pvVar3 = local_34;
  local_a0 = local_38;
  local_98 = local_34;
  if (local_38 != local_34) {
    local_ac = (int)local_38 + 0x70;
    do {
      local_94 = *(void **)(local_ac + -0x54);
      local_9c = *(void **)(local_ac + -0x58);
      HintPreloadData(local_ac);
      HintPreloadData((int)local_a0 + 0x74);
      if (local_9c != local_94) {
        local_b0 = (int)local_9c + 0x70;
        do {
          local_b4 = *(void **)(local_b0 + -0x54);
          pvVar12 = *(void **)(local_b0 + -0x58);
          HintPreloadData(local_b0);
          HintPreloadData((int)local_9c + 0x74);
          if (pvVar12 != local_b4) {
            pvVar11 = (void *)((int)pvVar12 + 8);
            do {
              pvVar10 = *(void **)((int)pvVar11 + 0x10);
              pvVar13 = *(void **)((int)pvVar11 + 0x14);
              if (pvVar10 != pvVar13) {
                pvVar8 = (void *)((int)pvVar10 + 8);
                do {
                  pvVar5 = *(void **)((int)pvVar8 + 0x10);
                  pvVar9 = *(void **)((int)pvVar8 + 0x14);
                  if (pvVar5 != pvVar9) {
                    iVar7 = (int)pvVar5 + 0x18;
                    do {
                      FUN_0004cb78(iVar7);
                      if (*(void **)(iVar7 + -0x18) != (void *)((int)pvVar5 + 8)) {
                        operator_delete(*(void **)(iVar7 + -0x18));
                      }
                      pvVar5 = (void *)((int)pvVar5 + 0x2c);
                      iVar7 = iVar7 + 0x2c;
                    } while (pvVar9 != pvVar5);
                    pvVar9 = *(void **)((int)pvVar8 + 0x10);
                  }
                  if (pvVar9 != (void *)0x0) {
                    operator_delete(pvVar9);
                  }
                  if (*(void **)((int)pvVar8 + -8) != pvVar8) {
                    operator_delete(*(void **)((int)pvVar8 + -8));
                  }
                  pvVar10 = (void *)((int)pvVar10 + 0x2c);
                  pvVar8 = (void *)((int)pvVar8 + 0x2c);
                } while (pvVar13 != pvVar10);
                pvVar13 = *(void **)((int)pvVar11 + 0x10);
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete(pvVar13);
              }
              if (*(void **)((int)pvVar11 + -8) != pvVar11) {
                operator_delete(*(void **)((int)pvVar11 + -8));
              }
              pvVar12 = (void *)((int)pvVar12 + 0x2c);
              pvVar11 = (void *)((int)pvVar11 + 0x2c);
            } while (local_b4 != pvVar12);
            local_b4 = *(void **)(local_b0 + -0x58);
          }
          if (local_b4 != (void *)0x0) {
            operator_delete(local_b4);
          }
          if (*(void **)(local_b0 + -0x70) != (void *)((int)local_9c + 8)) {
            operator_delete(*(void **)(local_b0 + -0x70));
          }
          local_b0 = local_b0 + 0x2c;
          local_9c = (void *)((int)local_9c + 0x2c);
        } while (local_94 != local_9c);
        local_94 = *(void **)(local_ac + -0x58);
      }
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
      if (*(void **)(local_ac + -0x70) != (void *)((int)local_a0 + 8)) {
        operator_delete(*(void **)(local_ac + -0x70));
      }
      local_ac = local_ac + 0x2c;
      local_a0 = (void *)((int)local_a0 + 0x2c);
    } while (pvVar3 != local_a0);
    local_98 = local_38;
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
  local_84 = std::_V2::system_category();
  pppuVar4 = (uint ***)param_1[1];
  puVar6 = (undefined1 *)*param_1;
  local_78 = local_70;
  if (puVar6 != (undefined1 *)-(int)pppuVar4 && puVar6 == (undefined1 *)0x0) {
LAB_0004ed80:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = (undefined4 ****)pppuVar4;
  if (pppuVar4 < (uint ***)0x10) {
    if (pppuVar4 == (uint ***)0x1) {
      local_70[0] = (uint ***)CONCAT31(local_70[0]._1_3_,*puVar6);
      goto LAB_0004efa2;
    }
    if (pppuVar4 == (uint ***)0x0) goto LAB_0004efa2;
  }
  else {
    local_78 = (undefined4 ****)std::__cxx11::string::_M_create((uint *)&local_78,(uint)&local_50);
    local_70[0] = (uint ***)local_50;
  }
  memcpy(local_78,puVar6,(size_t)pppuVar4);
LAB_0004efa2:
  local_74 = (uint ***)local_50;
  *(undefined1 *)((int)local_78 + (int)local_50) = 0;
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  FUN_003c83d4(&local_78);
  uVar2 = FUN_003c635c(&local_78,&local_88);
  pvVar3 = local_5c;
  local_b4 = local_60;
  if (local_60 == local_5c) {
  }
  else {
    local_b0 = (int)local_60 + 0x70;
    do {
      local_98 = *(void **)(local_b0 + -0x54);
      local_a0 = *(void **)(local_b0 + -0x58);
      HintPreloadData(local_b0);
      HintPreloadData((int)local_b4 + 0x74);
      if (local_a0 != local_98) {
        local_ac = (int)local_a0 + 0x70;
        do {
          local_a8 = *(void **)(local_ac + -0x54);
          pvVar12 = *(void **)(local_ac + -0x58);
          HintPreloadData(local_ac);
          HintPreloadData((int)local_a0 + 0x74);
          if (pvVar12 != local_a8) {
            pvVar11 = (void *)((int)pvVar12 + 8);
            do {
              pvVar10 = *(void **)((int)pvVar11 + 0x10);
              pvVar13 = *(void **)((int)pvVar11 + 0x14);
              if (pvVar10 != pvVar13) {
                pvVar8 = (void *)((int)pvVar10 + 8);
                do {
                  pvVar5 = *(void **)((int)pvVar8 + 0x10);
                  pvVar9 = *(void **)((int)pvVar8 + 0x14);
                  if (pvVar5 != pvVar9) {
                    iVar7 = (int)pvVar5 + 0x18;
                    do {
                      FUN_0004cb78(iVar7);
                      if (*(void **)(iVar7 + -0x18) != (void *)((int)pvVar5 + 8)) {
                        operator_delete(*(void **)(iVar7 + -0x18));
                      }
                      pvVar5 = (void *)((int)pvVar5 + 0x2c);
                      iVar7 = iVar7 + 0x2c;
                    } while (pvVar9 != pvVar5);
                    pvVar9 = *(void **)((int)pvVar8 + 0x10);
                  }
                  if (pvVar9 != (void *)0x0) {
                    operator_delete(pvVar9);
                  }
                  if (pvVar8 != *(void **)((int)pvVar8 + -8)) {
                    operator_delete(*(void **)((int)pvVar8 + -8));
                  }
                  pvVar10 = (void *)((int)pvVar10 + 0x2c);
                  pvVar8 = (void *)((int)pvVar8 + 0x2c);
                } while (pvVar13 != pvVar10);
                pvVar13 = *(void **)((int)pvVar11 + 0x10);
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete(pvVar13);
              }
              if (pvVar11 != *(void **)((int)pvVar11 + -8)) {
                operator_delete(*(void **)((int)pvVar11 + -8));
              }
              pvVar12 = (void *)((int)pvVar12 + 0x2c);
              pvVar11 = (void *)((int)pvVar11 + 0x2c);
            } while (local_a8 != pvVar12);
            local_a8 = *(void **)(local_ac + -0x58);
          }
          if (local_a8 != (void *)0x0) {
            operator_delete(local_a8);
          }
          if (*(void **)(local_ac + -0x70) != (void *)((int)local_a0 + 8)) {
            operator_delete(*(void **)(local_ac + -0x70));
          }
          local_ac = local_ac + 0x2c;
          local_a0 = (void *)((int)local_a0 + 0x2c);
        } while (local_98 != local_a0);
        local_98 = *(void **)(local_b0 + -0x58);
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
      if (*(void **)(local_b0 + -0x70) != (void *)((int)local_b4 + 8)) {
        operator_delete(*(void **)(local_b0 + -0x70));
      }
      local_b0 = local_b0 + 0x2c;
      local_b4 = (void *)((int)local_b4 + 0x2c);
    } while (pvVar3 != local_b4);
    pvVar3 = local_60;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  return uVar2;
}

