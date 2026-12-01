// rea decompile_all
// name: FUN_00203758
// address: 0x203758
// body: available
// range: 0x203758-0x203961 inclusive
// range: 0x203966-0x20396d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20396a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00203758(undefined4 *param_1,int param_2)

{
  void *__dest;
  ostream *poVar1;
  uint *puVar2;
  uint *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  ushort *puVar10;
  byte *pbVar11;
  uint __n;
  undefined4 uVar12;
  uint uVar13;
  void *__src;
  int iVar14;
  undefined4 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar9 = *(undefined4 *)(param_2 + 0x10);
  uVar12 = *(undefined4 *)(param_2 + 0x14);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  uVar15 = FUN_00219ba0(param_2 + 0x20);
  local_40 = CONCAT44(extraout_s3,extraout_s2);
  local_48 = CONCAT44(extraout_s1,uVar15);
  local_34 = *(undefined4 *)(param_2 + 0x34);
  local_38 = *(undefined4 *)(param_2 + 0x30);
  puVar10 = *(ushort **)(param_2 + 0x44);
  puVar4 = *(ushort **)(param_2 + 0x40);
  *param_1 = uVar15;
  param_1[1] = extraout_s1;
  param_1[2] = extraout_s2;
  param_1[3] = extraout_s3;
  uVar13 = (int)puVar10 - (int)puVar4;
  iVar14 = *(int *)(param_2 + 100);
  param_1[4] = local_38;
  param_1[5] = local_34;
  param_1[6] = uVar9;
  param_1[7] = uVar12;
  local_30 = uVar9;
  uStack_2c = uVar12;
  if (iVar14 - *(int *)(param_2 + 0x60) != (int)uVar13 >> 1) goto LAB_0020392c;
  if (0x3fffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src = (void *)param_1[8];
  puVar2 = (uint *)param_1[10];
  if ((uint)((int)puVar2 - (int)__src >> 2) < uVar13) {
    __n = param_1[9] - (int)__src;
    if (uVar13 == 0) {
      uVar13 = 0;
      __dest = (void *)0x0;
      pvVar7 = __src;
    }
    else {
      uVar13 = uVar13 * 4;
      __dest = operator_new(uVar13);
      pvVar7 = (void *)param_1[8];
    }
    if (__n >> 2 != 0) {
      memmove(__dest,__src,__n);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
    }
    puVar2 = (uint *)((int)__dest + uVar13);
    puVar4 = *(ushort **)(param_2 + 0x40);
    puVar10 = *(ushort **)(param_2 + 0x44);
    param_1[9] = (int)__dest + __n;
    param_1[10] = puVar2;
    param_1[8] = __dest;
  }
  if (puVar10 != puVar4) {
    while( true ) {
      puVar3 = (uint *)param_1[9];
      local_60 = (uint)*puVar4;
      if (puVar2 == puVar3) {
        FUN_0004f1b8(param_1 + 8,&local_60);
      }
      else {
        if (puVar3 != (uint *)0x0) {
          *puVar3 = local_60;
        }
        param_1[9] = puVar3 + 1;
      }
      if (puVar10 == puVar4 + 1) break;
      puVar2 = (uint *)param_1[10];
      puVar4 = puVar4 + 1;
    }
  }
  pbVar11 = *(byte **)(param_2 + 100);
  if (*(byte **)(param_2 + 0x60) != pbVar11) {
    pbVar5 = *(byte **)(param_2 + 0x60);
    do {
      while( true ) {
        puVar2 = (uint *)param_1[9];
        pbVar6 = pbVar5 + 1;
        local_5c = (uint)*pbVar5;
        pbVar5 = pbVar6;
        if (puVar2 != (uint *)param_1[10]) break;
        FUN_0004f1b8(param_1 + 8,&local_5c);
        if (pbVar11 == pbVar6) goto LAB_0020386e;
      }
      if (puVar2 != (uint *)0x0) {
        *puVar2 = local_5c;
      }
      param_1[9] = puVar2 + 1;
    } while (pbVar11 != pbVar6);
  }
LAB_0020386e:
  if (*(int *)(param_2 + 0x54) != *(int *)(param_2 + 0x58)) {
    puVar8 = auStack_50;
    FUN_002524a8(puVar8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                 ,0x119);
    poVar1 = (ostream *)FUN_0024ffcc(puVar8);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"Check failed: update_indices().empty() ",0x27);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,
               "Serializing a grid during an update is not supported. Finish the update first.",0x4e
              );
    do {
      FUN_002524ee(puVar8);
LAB_0020392c:
      puVar8 = auStack_58;
      FUN_002524a8(puVar8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                   ,0x111);
      poVar1 = (ostream *)FUN_0024ffcc(puVar8);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"Check failed: correspondence_cost_cells_.size() == generic_cells_.size() ",
                 0x49);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"different size not support",0x1a);
    } while( true );
  }
  if ((*(int *)(param_2 + 0x6c) <= *(int *)(param_2 + 0x74)) &&
     (*(int *)(param_2 + 0x70) <= *(int *)(param_2 + 0x78))) {
    param_1[0xb] = *(int *)(param_2 + 0x74);
    uVar9 = *(undefined4 *)(param_2 + 0x78);
    *(undefined1 *)((int)param_1 + 0x49) = 1;
    param_1[0xc] = uVar9;
    param_1[0xd] = *(undefined4 *)(param_2 + 0x6c);
    param_1[0xe] = *(undefined4 *)(param_2 + 0x70);
  }
  param_1[0x10] = *(undefined4 *)(param_2 + 0x4c);
  param_1[0x11] = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}

