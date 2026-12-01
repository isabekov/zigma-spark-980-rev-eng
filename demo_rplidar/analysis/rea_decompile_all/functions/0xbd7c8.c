// rea decompile_all
// name: FUN_000bd7c8
// address: 0xbd7c8
// body: available
// range: 0xbd7c8-0xbdbd7 inclusive
// range: 0xbdbf2-0xbdbf9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbdbd4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbdbf2 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbdbf6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000bdb00) */

void FUN_000bd7c8(void *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t sVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  size_t sVar12;
  void *pvVar13;
  void *pvVar14;
  
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd34));
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd4c));
  memcpy((void *)(param_2 + 0x10),param_1,0x78);
  FUN_0002dc6c(param_2 + 0x88,(int)param_1 + 0x78);
  FUN_0002dc6c(param_2 + 0x94,(int)param_1 + 0x84);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc44);
  uVar4 = *(undefined4 *)((int)param_1 + 0xc48);
  uVar7 = *(undefined4 *)((int)param_1 + 0xc4c);
  *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)((int)param_1 + 0xc40);
  *(undefined4 *)(param_2 + 0xb4) = uVar2;
  *(undefined4 *)(param_2 + 0xb8) = uVar4;
  *(undefined4 *)(param_2 + 0xbc) = uVar7;
  *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)((int)param_1 + 0xc50);
  if (param_2 + 0xc4 != (int)param_1 + 0xc54) {
    pvVar13 = *(void **)((int)param_1 + 0xc54);
    iVar1 = *(int *)((int)param_1 + 0xc58);
    pvVar8 = *(void **)(param_2 + 0xc4);
    sVar12 = iVar1 - (int)pvVar13;
    uVar10 = ((int)sVar12 >> 2) * -0x33333333;
    if ((uint)((*(int *)(param_2 + 0xcc) - (int)pvVar8 >> 2) * -0x33333333) < uVar10) {
      if (uVar10 == 0) {
        pvVar14 = (void *)0x0;
      }
      else {
        if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar14 = operator_new(sVar12);
        pvVar8 = *(void **)(param_2 + 0xc4);
        if (uVar10 != 0) {
          memmove(pvVar14,pvVar13,sVar12);
        }
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      iVar1 = sVar12 + (int)pvVar14;
      *(void **)(param_2 + 0xc4) = pvVar14;
      *(int *)(param_2 + 0xcc) = iVar1;
    }
    else {
      pvVar14 = *(void **)(param_2 + 200);
      sVar5 = (int)pvVar14 - (int)pvVar8;
      uVar3 = ((int)sVar5 >> 2) * -0x33333333;
      if (uVar3 < uVar10) {
        if (uVar3 != 0) {
          memmove(pvVar8,pvVar13,sVar5);
          pvVar8 = *(void **)(param_2 + 0xc4);
          pvVar14 = *(void **)(param_2 + 200);
          pvVar13 = *(void **)((int)param_1 + 0xc54);
          iVar1 = *(int *)((int)param_1 + 0xc58);
          sVar5 = (int)pvVar14 - (int)pvVar8;
        }
        sVar6 = iVar1 - (int)((int)pvVar13 + sVar5);
        if (((int)sVar6 >> 2) * -0x33333333 != 0) {
          memmove(pvVar14,(void *)((int)pvVar13 + sVar5),sVar6);
          pvVar8 = *(void **)(param_2 + 0xc4);
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar8,pvVar13,sVar12);
        iVar1 = sVar12 + *(int *)(param_2 + 0xc4);
        goto LAB_000bd892;
      }
      iVar1 = sVar12 + (int)pvVar8;
    }
LAB_000bd892:
    *(int *)(param_2 + 200) = iVar1;
  }
  if (param_2 + 0xd0 != (int)param_1 + 0xc60) {
    pvVar13 = *(void **)((int)param_1 + 0xc60);
    iVar1 = *(int *)((int)param_1 + 0xc64);
    pvVar8 = *(void **)(param_2 + 0xd0);
    sVar12 = iVar1 - (int)pvVar13;
    uVar10 = ((int)sVar12 >> 2) * 0x38e38e39;
    if ((uint)((*(int *)(param_2 + 0xd8) - (int)pvVar8 >> 2) * 0x38e38e39) < uVar10) {
      if (uVar10 == 0) {
        pvVar14 = (void *)0x0;
      }
      else {
        if (0x71c71c7 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar14 = operator_new(sVar12);
        pvVar8 = *(void **)(param_2 + 0xd0);
        if (uVar10 != 0) {
          memmove(pvVar14,pvVar13,sVar12);
        }
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      iVar1 = sVar12 + (int)pvVar14;
      *(void **)(param_2 + 0xd0) = pvVar14;
      *(int *)(param_2 + 0xd8) = iVar1;
    }
    else {
      pvVar14 = *(void **)(param_2 + 0xd4);
      sVar5 = (int)pvVar14 - (int)pvVar8;
      uVar3 = ((int)sVar5 >> 2) * 0x38e38e39;
      if (uVar3 < uVar10) {
        if (uVar3 != 0) {
          memmove(pvVar8,pvVar13,sVar5);
          pvVar8 = *(void **)(param_2 + 0xd0);
          pvVar14 = *(void **)(param_2 + 0xd4);
          pvVar13 = *(void **)((int)param_1 + 0xc60);
          iVar1 = *(int *)((int)param_1 + 0xc64);
          sVar5 = (int)pvVar14 - (int)pvVar8;
        }
        sVar6 = iVar1 - (int)((int)pvVar13 + sVar5);
        if (((int)sVar6 >> 2) * 0x38e38e39 != 0) {
          memmove(pvVar14,(void *)((int)pvVar13 + sVar5),sVar6);
          pvVar8 = *(void **)(param_2 + 0xd0);
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar8,pvVar13,sVar12);
        iVar1 = sVar12 + *(int *)(param_2 + 0xd0);
        goto LAB_000bd908;
      }
      iVar1 = sVar12 + (int)pvVar8;
    }
LAB_000bd908:
    *(int *)(param_2 + 0xd4) = iVar1;
  }
  if (param_2 + 0xdc == (int)param_1 + 0xc6c) goto LAB_000bd95e;
  pvVar13 = *(void **)((int)param_1 + 0xc6c);
  iVar1 = *(int *)((int)param_1 + 0xc70);
  pvVar8 = *(void **)(param_2 + 0xdc);
  sVar12 = iVar1 - (int)pvVar13;
  uVar10 = (int)sVar12 >> 4;
  if ((uint)(*(int *)(param_2 + 0xe4) - (int)pvVar8 >> 4) < uVar10) {
    if (uVar10 == 0) {
      pvVar14 = (void *)0x0;
    }
    else {
      if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar14 = operator_new(sVar12);
      pvVar8 = *(void **)(param_2 + 0xdc);
      if (uVar10 != 0) {
        memmove(pvVar14,pvVar13,sVar12);
      }
    }
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    iVar1 = sVar12 + (int)pvVar14;
    *(void **)(param_2 + 0xdc) = pvVar14;
    *(int *)(param_2 + 0xe4) = iVar1;
  }
  else {
    pvVar14 = *(void **)(param_2 + 0xe0);
    sVar5 = (int)pvVar14 - (int)pvVar8;
    if ((uint)((int)sVar5 >> 4) < uVar10) {
      if ((int)sVar5 >> 4 != 0) {
        memmove(pvVar8,pvVar13,sVar5);
        pvVar8 = *(void **)(param_2 + 0xdc);
        pvVar14 = *(void **)(param_2 + 0xe0);
        pvVar13 = *(void **)((int)param_1 + 0xc6c);
        iVar1 = *(int *)((int)param_1 + 0xc70);
        sVar5 = (int)pvVar14 - (int)pvVar8;
      }
      uVar10 = iVar1 - (int)(sVar5 + (int)pvVar13);
      if (uVar10 >> 4 != 0) {
        memmove(pvVar14,(void *)(sVar5 + (int)pvVar13),uVar10);
        pvVar8 = *(void **)(param_2 + 0xdc);
      }
    }
    else if (uVar10 != 0) {
      memmove(pvVar8,pvVar13,sVar12);
      iVar1 = sVar12 + *(int *)(param_2 + 0xdc);
      goto LAB_000bd95a;
    }
    iVar1 = sVar12 + (int)pvVar8;
  }
LAB_000bd95a:
  *(int *)(param_2 + 0xe0) = iVar1;
LAB_000bd95e:
  FUN_0006c71c(param_2 + 0xe8,(int)param_1 + 0xc78);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc30);
  uVar4 = *(undefined4 *)((int)param_1 + 0xc34);
  uVar7 = *(undefined4 *)((int)param_1 + 0xc38);
  uVar9 = *(undefined4 *)((int)param_1 + 0xc3c);
  uVar11 = *(undefined4 *)((int)param_1 + 0xd64);
  *(undefined1 *)(param_2 + 0x160) = *(undefined1 *)((int)param_1 + 0x56d);
  *(undefined4 *)(param_2 + 0xc) = uVar11;
  *(undefined4 *)(param_2 + 0xa0) = uVar2;
  *(undefined4 *)(param_2 + 0xa4) = uVar4;
  *(undefined4 *)(param_2 + 0xa8) = uVar7;
  *(undefined4 *)(param_2 + 0xac) = uVar9;
  uVar2 = *(undefined4 *)((int)param_1 + 0xc84);
  uVar4 = *(undefined4 *)((int)param_1 + 0xc88);
  uVar7 = *(undefined4 *)((int)param_1 + 0xc8c);
  uVar9 = *(undefined4 *)((int)param_1 + 0xc90);
  *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)((int)param_1 + 0xbf8);
  *(undefined4 *)(param_2 + 0xf4) = uVar2;
  *(undefined4 *)(param_2 + 0xf8) = uVar4;
  *(undefined4 *)(param_2 + 0xfc) = uVar7;
  *(undefined4 *)(param_2 + 0x100) = uVar9;
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)((int)param_1 + 0xc94);
  FUN_0006caac(param_2 + 0x108,(int)param_1 + 0xc98);
  uVar2 = *(undefined4 *)((int)param_1 + 0xe0c);
  uVar4 = *(undefined4 *)((int)param_1 + 0xe10);
  uVar7 = *(undefined4 *)((int)param_1 + 0xe14);
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)((int)param_1 + 0xe08);
  *(undefined4 *)(param_2 + 0x118) = uVar2;
  *(undefined4 *)(param_2 + 0x11c) = uVar4;
  *(undefined4 *)(param_2 + 0x120) = uVar7;
  uVar2 = *(undefined4 *)((int)param_1 + 0xca8);
  uVar4 = *(undefined4 *)((int)param_1 + 0xcac);
  uVar7 = *(undefined4 *)((int)param_1 + 0xcb0);
  *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)((int)param_1 + 0xca4);
  *(undefined4 *)(param_2 + 0x128) = uVar2;
  *(undefined4 *)(param_2 + 300) = uVar4;
  *(undefined4 *)(param_2 + 0x130) = uVar7;
  uVar2 = *(undefined4 *)((int)param_1 + 0xcb8);
  uVar4 = *(undefined4 *)((int)param_1 + 0xcbc);
  uVar7 = *(undefined4 *)((int)param_1 + 0xcc0);
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)((int)param_1 + 0xcb4);
  *(undefined4 *)(param_2 + 0x138) = uVar2;
  *(undefined4 *)(param_2 + 0x13c) = uVar4;
  *(undefined4 *)(param_2 + 0x140) = uVar7;
  std::__cxx11::string::_M_assign((string *)(param_2 + 0x144));
  memcpy((void *)(param_2 + 0x168),(void *)((int)param_1 + 0x47c4),0x1814);
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd4c));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
  return;
}

