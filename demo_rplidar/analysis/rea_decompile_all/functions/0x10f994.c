// rea decompile_all
// name: FUN_0010f994
// address: 0x10f994
// body: available
// range: 0x10f994-0x10fb63 inclusive
// range: 0x10fb72-0x10fb75 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10fb72 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f994(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  void *__src;
  undefined1 *unaff_r8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 *local_454 [2];
  undefined1 auStack_44c [928];
  undefined1 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98;
  uint local_30;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = param_1 + 0x84;
  __src = *(void **)(param_1 + 0x54);
  pvVar5 = *(void **)(param_1 + 0x58);
  bVar12 = __src != pvVar5;
  if (bVar12) {
    unaff_r8 = (undefined1 *)0x0;
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  puVar11 = unaff_r8;
  do {
    if (!bVar12) {
      FUN_00069ad0(local_454,param_2," queue");
      FUN_00105248(param_1,local_454,iVar2);
      if (local_454[0] != auStack_44c) {
        operator_delete(local_454[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return;
    }
    HintPreloadData((int)__src + 0x858);
    memcpy(local_454,__src,0x42c);
    uVar7 = (uint)*(byte *)((int)__src + 0x3bc);
    uVar1 = SUB41(unaff_r8,0);
    puVar10 = puVar11;
    if (-1 < (int)(uVar7 << 0x1f)) {
      HintPreloadData((int)__src + 0xc0c);
      if (0 < *(int *)((int)__src + 0x3b4)) {
        puVar6 = puVar11;
        uVar7 = (uint)(*(int *)((int)__src + 0x3b4) != 1);
        do {
          while( true ) {
            puVar10 = puVar6 + 1;
            local_a0 = 1;
            local_98 = local_98 & 0xfe | 2;
            uVar9 = uVar7;
            if (uVar7 != 0) {
              if (uVar7 == 1) {
                uVar9 = 2;
              }
              else {
                uVar9 = 1;
              }
            }
            pvVar8 = *(void **)(param_1 + 0x88);
            local_454[0] = puVar6;
            local_30 = uVar7;
            if (pvVar8 != *(void **)(param_1 + 0x8c)) break;
            local_ac = uVar1;
            FUN_0010f358(iVar2,local_454);
            puVar6 = puVar10;
            uVar7 = uVar9;
            if (*(int *)((int)__src + 0x3b4) <= (int)puVar10 - (int)puVar11) goto LAB_0010fa8c;
          }
          pvVar3 = (void *)0x0;
          local_ac = uVar1;
          if (pvVar8 != (void *)0x0) {
            pvVar3 = memcpy(pvVar8,local_454,0x42c);
          }
          iVar4 = *(int *)((int)__src + 0x3b4);
          *(int *)(param_1 + 0x88) = (int)pvVar3 + 0x42c;
          puVar6 = puVar10;
          uVar7 = uVar9;
        } while ((int)puVar10 - (int)puVar11 < iVar4);
LAB_0010fa8c:
        uVar7 = (uint)*(byte *)((int)__src + 0x3bc);
      }
    }
    puVar11 = puVar10;
    if ((-1 < (int)(uVar7 << 0x1e)) && (0 < *(int *)((int)__src + 0x3b8))) {
      puVar6 = puVar10;
      uVar7 = (uint)(*(int *)((int)__src + 0x3b8) != 1);
      do {
        while( true ) {
          puVar11 = puVar6 + 1;
          local_9c = 1;
          local_98 = local_98 & 0xfd | 1;
          uVar9 = uVar7;
          if (uVar7 != 0) {
            if (uVar7 == 1) {
              uVar9 = 2;
            }
            else {
              uVar9 = 1;
            }
          }
          pvVar8 = *(void **)(param_1 + 0x88);
          local_454[0] = puVar6;
          local_30 = uVar7;
          if (pvVar8 != *(void **)(param_1 + 0x8c)) break;
          local_ac = uVar1;
          FUN_0010f358(iVar2,local_454);
          puVar6 = puVar11;
          uVar7 = uVar9;
          if (*(int *)((int)__src + 0x3b8) <= (int)puVar11 - (int)puVar10) goto LAB_0010fb20;
        }
        pvVar3 = (void *)0x0;
        local_ac = uVar1;
        if (pvVar8 != (void *)0x0) {
          pvVar3 = memcpy(pvVar8,local_454,0x42c);
        }
        iVar4 = *(int *)((int)__src + 0x3b8);
        *(int *)(param_1 + 0x88) = (int)pvVar3 + 0x42c;
        puVar6 = puVar11;
        uVar7 = uVar9;
      } while ((int)puVar11 - (int)puVar10 < iVar4);
    }
LAB_0010fb20:
    __src = (void *)((int)__src + 0x42c);
    bVar12 = pvVar5 != __src;
  } while( true );
}

