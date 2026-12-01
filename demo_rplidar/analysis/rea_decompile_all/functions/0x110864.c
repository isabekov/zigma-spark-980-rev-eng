// rea decompile_all
// name: FUN_00110864
// address: 0x110864
// body: available
// range: 0x110864-0x110a01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1109fe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110864(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  ostream *poVar5;
  void *pvVar6;
  void *__src;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *__dest;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 auStack_48 [8];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xd4c);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"srci, size=",0xb);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
  FUN_0024ff84(auStack_48);
  FUN_000b4118(param_1 + 0x54,param_2);
  iVar4 = *(int *)(param_2 + 0x24);
  iVar11 = param_1 + 0x84;
  *(int *)(param_1 + 0xa0) = iVar4;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(int *)(param_1 + 0x9c) = param_1 + iVar4 * 0xc + 0x84;
  do {
    puVar8 = *(undefined4 **)(param_2 + 0x10);
    for (puVar9 = *(undefined4 **)(param_2 + 0xc); puVar9 != puVar8; puVar9 = puVar9 + 9) {
      while( true ) {
        __src = *(void **)(param_1 + 0x54);
        if (*(void **)(param_1 + 0x58) == __src) break;
        iVar4 = *(int *)((int)__src + 0x3b0);
        while (puVar9[1] != iVar4) {
          if (*(void **)(param_1 + 0x58) == (void *)((int)__src + 0x42c)) goto LAB_00110942;
          iVar4 = *(int *)((int)__src + 0x7dc);
          __src = (void *)((int)__src + 0x42c);
        }
        __dest = *(void **)(iVar11 + 4);
        if (__dest == *(void **)(iVar11 + 8)) {
          FUN_0010f358(iVar11);
        }
        else {
          pvVar6 = (void *)0x0;
          if (__dest != (void *)0x0) {
            pvVar6 = memcpy(__dest,__src,0x42c);
          }
          *(int *)(iVar11 + 4) = (int)pvVar6 + 0x42c;
        }
        iVar4 = *(int *)(iVar11 + 4);
        puVar10 = puVar9 + 9;
        *(undefined4 *)(iVar4 + -0x42c) = *puVar9;
        bVar1 = *(byte *)(iVar4 + -0x70);
        bVar3 = (byte)puVar9[3] & 1;
        *(byte *)(iVar4 + -0x70) = bVar1 & 0xfe | bVar3;
        *(byte *)(iVar4 + -0x70) = bVar1 & 0xfc | bVar3 | (byte)((puVar9[4] & 1) << 1);
        uVar2 = *(undefined1 *)(puVar9 + 8);
        *(undefined4 *)(iVar4 + -8) = puVar9[6];
        uVar7 = puVar9[7];
        *(undefined1 *)(iVar4 + -0x84) = uVar2;
        *(undefined4 *)(iVar4 + -4) = uVar7;
        puVar9 = puVar10;
        if (puVar8 == puVar10) goto LAB_0011094a;
      }
LAB_00110942:
    }
LAB_0011094a:
    iVar11 = iVar11 + 0xc;
    param_2 = param_2 + 0xc;
    if (iVar11 == param_1 + 0x9c) {
      local_40[0] = auStack_38;
      FUN_00101944(local_40,&DAT_003d9f44,&DAT_003d9f48);
      FUN_00105248(param_1,local_40,*(undefined4 *)(param_1 + 0x9c));
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return;
    }
  } while( true );
}

