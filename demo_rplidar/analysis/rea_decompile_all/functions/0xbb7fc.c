// rea decompile_all
// name: FUN_000bb7fc
// address: 0xbb7fc
// body: available
// range: 0xbb7fc-0xbbc59 inclusive
// range: 0xbbc74-0xbbc7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbbc56 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbbc74 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbbc78 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000bbb7a) */
/* WARNING: Removing unreachable block (ram,0x000bbb82) */

void FUN_000bb7fc(void *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  size_t sVar11;
  void *pvVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd34));
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd4c));
  uVar1 = *(undefined1 *)(param_2 + 0x160);
  *(undefined1 *)((int)param_1 + 0x56d) = uVar1;
  *(undefined1 *)((int)param_1 + 0x4754) = uVar1;
  memcpy(param_1,(void *)(param_2 + 0x10),0x78);
  FUN_0002dc6c((int)param_1 + 0x78,param_2 + 0x88);
  FUN_0002dc6c((int)param_1 + 0x84,param_2 + 0x94);
  uVar3 = *(undefined4 *)(param_2 + 0xb4);
  uVar5 = *(undefined4 *)(param_2 + 0xb8);
  uVar8 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)((int)param_1 + 0xc40) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((int)param_1 + 0xc44) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc48) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc4c) = uVar8;
  *(undefined4 *)((int)param_1 + 0xc50) = *(undefined4 *)(param_2 + 0xc0);
  if ((int)param_1 + 0xc54 != param_2 + 0xc4) {
    pvVar12 = *(void **)(param_2 + 0xc4);
    iVar2 = *(int *)(param_2 + 200);
    pvVar9 = *(void **)((int)param_1 + 0xc54);
    sVar11 = iVar2 - (int)pvVar12;
    uVar10 = ((int)sVar11 >> 2) * -0x33333333;
    if ((uint)((*(int *)((int)param_1 + 0xc5c) - (int)pvVar9 >> 2) * -0x33333333) < uVar10) {
      if (uVar10 == 0) {
        pvVar13 = (void *)0x0;
      }
      else {
        if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar13 = operator_new(sVar11);
        pvVar9 = *(void **)((int)param_1 + 0xc54);
        if (uVar10 != 0) {
          memmove(pvVar13,pvVar12,sVar11);
        }
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar2 = sVar11 + (int)pvVar13;
      *(void **)((int)param_1 + 0xc54) = pvVar13;
      *(int *)((int)param_1 + 0xc5c) = iVar2;
    }
    else {
      pvVar13 = *(void **)((int)param_1 + 0xc58);
      sVar6 = (int)pvVar13 - (int)pvVar9;
      uVar4 = ((int)sVar6 >> 2) * -0x33333333;
      if (uVar4 < uVar10) {
        if (uVar4 != 0) {
          memmove(pvVar9,pvVar12,sVar6);
          pvVar9 = *(void **)((int)param_1 + 0xc54);
          pvVar13 = *(void **)((int)param_1 + 0xc58);
          pvVar12 = *(void **)(param_2 + 0xc4);
          iVar2 = *(int *)(param_2 + 200);
          sVar6 = (int)pvVar13 - (int)pvVar9;
        }
        sVar7 = iVar2 - (int)((int)pvVar12 + sVar6);
        if (((int)sVar7 >> 2) * -0x33333333 != 0) {
          memmove(pvVar13,(void *)((int)pvVar12 + sVar6),sVar7);
          pvVar9 = *(void **)((int)param_1 + 0xc54);
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar9,pvVar12,sVar11);
        iVar2 = sVar11 + *(int *)((int)param_1 + 0xc54);
        goto LAB_000bb8d4;
      }
      iVar2 = sVar11 + (int)pvVar9;
    }
LAB_000bb8d4:
    *(int *)((int)param_1 + 0xc58) = iVar2;
  }
  if ((int)param_1 + 0xc60 != param_2 + 0xd0) {
    pvVar12 = *(void **)(param_2 + 0xd0);
    iVar2 = *(int *)(param_2 + 0xd4);
    pvVar9 = *(void **)((int)param_1 + 0xc60);
    sVar11 = iVar2 - (int)pvVar12;
    uVar10 = ((int)sVar11 >> 2) * 0x38e38e39;
    if ((uint)((*(int *)((int)param_1 + 0xc68) - (int)pvVar9 >> 2) * 0x38e38e39) < uVar10) {
      if (uVar10 == 0) {
        pvVar13 = (void *)0x0;
      }
      else {
        if (0x71c71c7 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar13 = operator_new(sVar11);
        pvVar9 = *(void **)((int)param_1 + 0xc60);
        if (uVar10 != 0) {
          memmove(pvVar13,pvVar12,sVar11);
        }
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar2 = sVar11 + (int)pvVar13;
      *(void **)((int)param_1 + 0xc60) = pvVar13;
      *(int *)((int)param_1 + 0xc68) = iVar2;
    }
    else {
      pvVar13 = *(void **)((int)param_1 + 0xc64);
      sVar6 = (int)pvVar13 - (int)pvVar9;
      uVar4 = ((int)sVar6 >> 2) * 0x38e38e39;
      if (uVar4 < uVar10) {
        if (uVar4 != 0) {
          memmove(pvVar9,pvVar12,sVar6);
          pvVar9 = *(void **)((int)param_1 + 0xc60);
          pvVar13 = *(void **)((int)param_1 + 0xc64);
          pvVar12 = *(void **)(param_2 + 0xd0);
          iVar2 = *(int *)(param_2 + 0xd4);
          sVar6 = (int)pvVar13 - (int)pvVar9;
        }
        sVar7 = iVar2 - (int)((int)pvVar12 + sVar6);
        if (((int)sVar7 >> 2) * 0x38e38e39 != 0) {
          memmove(pvVar13,(void *)((int)pvVar12 + sVar6),sVar7);
          pvVar9 = *(void **)((int)param_1 + 0xc60);
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar9,pvVar12,sVar11);
        iVar2 = sVar11 + *(int *)((int)param_1 + 0xc60);
        goto LAB_000bb94a;
      }
      iVar2 = sVar11 + (int)pvVar9;
    }
LAB_000bb94a:
    *(int *)((int)param_1 + 0xc64) = iVar2;
  }
  if ((int)param_1 + 0xc6c == param_2 + 0xdc) goto LAB_000bb9a2;
  pvVar12 = *(void **)(param_2 + 0xdc);
  iVar2 = *(int *)(param_2 + 0xe0);
  pvVar9 = *(void **)((int)param_1 + 0xc6c);
  sVar11 = iVar2 - (int)pvVar12;
  uVar10 = (int)sVar11 >> 4;
  if ((uint)(*(int *)((int)param_1 + 0xc74) - (int)pvVar9 >> 4) < uVar10) {
    if (uVar10 == 0) {
      pvVar13 = (void *)0x0;
    }
    else {
      if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar13 = operator_new(sVar11);
      pvVar9 = *(void **)((int)param_1 + 0xc6c);
      if (uVar10 != 0) {
        memmove(pvVar13,pvVar12,sVar11);
      }
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    iVar2 = sVar11 + (int)pvVar13;
    *(void **)((int)param_1 + 0xc6c) = pvVar13;
    *(int *)((int)param_1 + 0xc74) = iVar2;
  }
  else {
    pvVar13 = *(void **)((int)param_1 + 0xc70);
    sVar6 = (int)pvVar13 - (int)pvVar9;
    if ((uint)((int)sVar6 >> 4) < uVar10) {
      if ((int)sVar6 >> 4 != 0) {
        memmove(pvVar9,pvVar12,sVar6);
        pvVar9 = *(void **)((int)param_1 + 0xc6c);
        pvVar13 = *(void **)((int)param_1 + 0xc70);
        pvVar12 = *(void **)(param_2 + 0xdc);
        iVar2 = *(int *)(param_2 + 0xe0);
        sVar6 = (int)pvVar13 - (int)pvVar9;
      }
      uVar10 = iVar2 - (int)(sVar6 + (int)pvVar12);
      if (uVar10 >> 4 != 0) {
        memmove(pvVar13,(void *)(sVar6 + (int)pvVar12),uVar10);
        pvVar9 = *(void **)((int)param_1 + 0xc6c);
      }
    }
    else if (uVar10 != 0) {
      memmove(pvVar9,pvVar12,sVar11);
      iVar2 = sVar11 + *(int *)((int)param_1 + 0xc6c);
      goto LAB_000bb99e;
    }
    iVar2 = sVar11 + (int)pvVar9;
  }
LAB_000bb99e:
  *(int *)((int)param_1 + 0xc70) = iVar2;
LAB_000bb9a2:
  FUN_0006c71c((int)param_1 + 0xc78,param_2 + 0xe8);
  uVar3 = *(undefined4 *)(param_2 + 0xa4);
  uVar5 = *(undefined4 *)(param_2 + 0xa8);
  uVar8 = *(undefined4 *)(param_2 + 0xac);
  uVar14 = *(undefined4 *)(param_2 + 0x15c);
  *(undefined4 *)((int)param_1 + 0xc30) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((int)param_1 + 0xc34) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc38) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc3c) = uVar8;
  *(undefined4 *)((int)param_1 + 0xbf8) = uVar14;
  uVar3 = *(undefined4 *)(param_2 + 0xf8);
  uVar5 = *(undefined4 *)(param_2 + 0xfc);
  uVar8 = *(undefined4 *)(param_2 + 0x100);
  *(undefined4 *)((int)param_1 + 0xc84) = *(undefined4 *)(param_2 + 0xf4);
  *(undefined4 *)((int)param_1 + 0xc88) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc8c) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc90) = uVar8;
  *(undefined4 *)((int)param_1 + 0xc94) = *(undefined4 *)(param_2 + 0x104);
  FUN_0006caac((int)param_1 + 0xc98,param_2 + 0x108);
  uVar3 = *(undefined4 *)(param_2 + 0x114);
  uVar5 = *(undefined4 *)(param_2 + 0x118);
  uVar8 = *(undefined4 *)(param_2 + 0x11c);
  uVar14 = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)((int)param_1 + 0xd64) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0xe08) = uVar3;
  *(undefined4 *)((int)param_1 + 0xe0c) = uVar5;
  *(undefined4 *)((int)param_1 + 0xe10) = uVar8;
  *(undefined4 *)((int)param_1 + 0xe14) = uVar14;
  uVar3 = *(undefined4 *)(param_2 + 0x128);
  uVar5 = *(undefined4 *)(param_2 + 300);
  uVar8 = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)((int)param_1 + 0xca4) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)((int)param_1 + 0xca8) = uVar3;
  *(undefined4 *)((int)param_1 + 0xcac) = uVar5;
  *(undefined4 *)((int)param_1 + 0xcb0) = uVar8;
  uVar3 = *(undefined4 *)(param_2 + 0x138);
  uVar5 = *(undefined4 *)(param_2 + 0x13c);
  uVar8 = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)((int)param_1 + 0xcb4) = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)((int)param_1 + 0xcb8) = uVar3;
  *(undefined4 *)((int)param_1 + 0xcbc) = uVar5;
  *(undefined4 *)((int)param_1 + 0xcc0) = uVar8;
  std::__cxx11::string::_M_assign((string *)((int)param_1 + 0xcc4));
  memcpy((void *)((int)param_1 + 0x47c4),(void *)(param_2 + 0x168),0x1814);
  local_40[0] = auStack_38;
  FUN_000ad040(local_40,*(int *)((int)param_1 + 0xcc4),
               *(int *)((int)param_1 + 0xcc8) + *(int *)((int)param_1 + 0xcc4));
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xcf4));
  std::__cxx11::string::_M_assign((string *)((int)param_1 + 0xcdc));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xcf4));
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd4c));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
  return;
}

