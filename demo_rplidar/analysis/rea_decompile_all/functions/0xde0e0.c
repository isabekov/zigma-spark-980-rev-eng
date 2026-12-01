// rea decompile_all
// name: FUN_000de0e0
// address: 0xde0e0
// body: available
// range: 0xde0e0-0xde3df inclusive
// range: 0xde3f6-0xde3f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xde3f6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000de0e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
               ,0x10b);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"set_region_result(result=",0x19);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", node_id=",10);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_50);
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 < 0) goto LAB_000de166;
    puVar7 = *(undefined4 **)(param_1 + 0x1c);
    if ((int)puVar7 - *(int *)(param_1 + 0x18) >> 5 <= iVar1) goto LAB_000de166;
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20);
    puVar10 = *(undefined4 **)(param_1 + 0x34);
    local_48 = *puVar9;
    uStack_40 = puVar9[2];
    uStack_3c = puVar9[3];
    local_38 = puVar9[4];
    uStack_34 = puVar9[5];
    uStack_30 = puVar9[6];
    uStack_2c = puVar9[7];
    if (puVar10 == *(undefined4 **)(param_1 + 0x38)) {
      local_44 = param_3;
      FUN_000de02c(param_1 + 0x30,&local_48);
LAB_000de3ae:
      puVar7 = *(undefined4 **)(param_1 + 0x1c);
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x54) * 0x20);
    }
    else {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = local_48;
        puVar10[1] = param_3;
        puVar10[2] = uStack_40;
        puVar10[3] = uStack_3c;
        puVar10[4] = local_38;
        puVar10[5] = uStack_34;
        puVar10[6] = uStack_30;
        puVar10[7] = uStack_2c;
      }
      *(undefined4 **)(param_1 + 0x34) = puVar10 + 8;
      local_44 = param_3;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        iVar1 = *(int *)(param_1 + 0x54);
        if (-1 < iVar1) {
          puVar7 = *(undefined4 **)(param_1 + 0x1c);
          if (iVar1 < (int)puVar7 - *(int *)(param_1 + 0x18) >> 5) {
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20);
            puVar10 = *(undefined4 **)(param_1 + 0x40);
            local_48 = *puVar9;
            uStack_40 = puVar9[2];
            uStack_3c = puVar9[3];
            local_38 = puVar9[4];
            uStack_34 = puVar9[5];
            uStack_30 = puVar9[6];
            uStack_2c = puVar9[7];
            if (puVar10 == *(undefined4 **)(param_1 + 0x44)) {
              local_44 = param_3;
              FUN_000de02c(param_1 + 0x3c,&local_48);
              puVar7 = *(undefined4 **)(param_1 + 0x1c);
              puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x54) * 0x20);
            }
            else {
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = local_48;
                puVar10[1] = param_3;
                puVar10[2] = uStack_40;
                puVar10[3] = uStack_3c;
                puVar10[4] = local_38;
                puVar10[5] = uStack_34;
                puVar10[6] = uStack_30;
                puVar10[7] = uStack_2c;
              }
              *(undefined4 **)(param_1 + 0x40) = puVar10 + 8;
              local_44 = param_3;
            }
            puVar10 = puVar9 + 8;
            if ((puVar10 != puVar7) && (0x1f < (int)puVar7 - (int)puVar10)) {
              memmove(puVar9,puVar10,(int)puVar7 - (int)puVar10);
            }
            *(undefined4 **)(param_1 + 0x1c) = puVar7 + -8;
          }
        }
        iVar1 = *(int *)(param_1 + 0x30);
        iVar8 = *(int *)(param_1 + 0x34);
        if (iVar8 != iVar1) {
          iVar6 = iVar1 + 0x5c;
          do {
            while (HintPreloadData(iVar6), 2 < *(int *)(iVar6 + -0x40)) {
              FUN_0024f8a8(&local_48,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                           ,0x116);
              poVar2 = (ostream *)FUN_0024ffcc(&local_48);
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  drop edge src=",0x10);
              poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(iVar6 + -0x5c));
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,",dst=",5);
              poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(iVar6 + -0x58));
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,", tried=",8);
              std::ostream::operator<<(poVar2,*(int *)(iVar6 + -0x40));
              FUN_0024ff84(&local_48);
LAB_000de26c:
              iVar1 = iVar1 + 0x20;
              iVar6 = iVar6 + 0x20;
              if (iVar8 == iVar1) goto LAB_000de2bc;
            }
            puVar9 = *(undefined4 **)(param_1 + 0x1c);
            puVar7 = *(undefined4 **)(param_1 + 0x20);
            *(undefined4 *)(iVar6 + -0x58) = 0xffffffff;
            if (puVar9 == puVar7) {
              FUN_000de02c(param_1 + 0x18,iVar1);
              goto LAB_000de26c;
            }
            if (puVar9 != (undefined4 *)0x0) {
              uVar3 = *(undefined4 *)(iVar6 + -0x58);
              uVar4 = *(undefined4 *)(iVar6 + -0x54);
              uVar5 = *(undefined4 *)(iVar6 + -0x50);
              *puVar9 = *(undefined4 *)(iVar6 + -0x5c);
              puVar9[1] = uVar3;
              puVar9[2] = uVar4;
              puVar9[3] = uVar5;
              uVar3 = *(undefined4 *)(iVar6 + -0x48);
              uVar4 = *(undefined4 *)(iVar6 + -0x44);
              uVar5 = *(undefined4 *)(iVar6 + -0x40);
              puVar9[4] = *(undefined4 *)(iVar6 + -0x4c);
              puVar9[5] = uVar3;
              puVar9[6] = uVar4;
              puVar9[7] = uVar5;
            }
            iVar1 = iVar1 + 0x20;
            iVar6 = iVar6 + 0x20;
            *(undefined4 **)(param_1 + 0x1c) = puVar9 + 8;
          } while (iVar8 != iVar1);
LAB_000de2bc:
          iVar1 = *(int *)(param_1 + 0x30);
        }
        *(int *)(param_1 + 0x34) = iVar1;
      }
      goto LAB_000de166;
    }
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 < 0) goto LAB_000de166;
    puVar7 = *(undefined4 **)(param_1 + 0x1c);
    if ((int)puVar7 - *(int *)(param_1 + 0x18) >> 5 <= iVar1) goto LAB_000de166;
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20);
    puVar10 = *(undefined4 **)(param_1 + 0x4c);
    local_48 = *puVar9;
    uStack_40 = puVar9[2];
    uStack_3c = puVar9[3];
    local_38 = puVar9[4];
    uStack_34 = puVar9[5];
    uStack_30 = puVar9[6];
    uStack_2c = puVar9[7];
    if (puVar10 == *(undefined4 **)(param_1 + 0x50)) {
      local_44 = param_3;
      FUN_000de02c(param_1 + 0x48,&local_48);
      goto LAB_000de3ae;
    }
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = local_48;
      puVar10[1] = param_3;
      puVar10[2] = uStack_40;
      puVar10[3] = uStack_3c;
      puVar10[4] = local_38;
      puVar10[5] = uStack_34;
      puVar10[6] = uStack_30;
      puVar10[7] = uStack_2c;
    }
    *(undefined4 **)(param_1 + 0x4c) = puVar10 + 8;
    local_44 = param_3;
  }
  puVar10 = puVar9 + 8;
  if ((puVar10 != puVar7) && (0x1f < (int)puVar7 - (int)puVar10)) {
    memmove(puVar9,puVar10,(int)puVar7 - (int)puVar10);
  }
  *(undefined4 **)(param_1 + 0x1c) = puVar7 + -8;
LAB_000de166:
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}

