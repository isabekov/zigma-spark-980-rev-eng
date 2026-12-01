// rea decompile_all
// name: FUN_000fb838
// address: 0xfb838
// body: available
// range: 0xfb838-0xfbb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfbb40 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fb838(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  size_t sVar6;
  void *pvVar7;
  
  if (param_2 != param_1 + 3) {
    iVar3 = param_2[1];
    pvVar7 = (void *)*param_2;
    pvVar5 = (void *)param_1[3];
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[5] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)0x0;
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = operator_new(sVar6);
        pvVar5 = (void *)param_1[3];
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[3] = (int)pvVar1;
      param_1[5] = iVar3;
    }
    else {
      pvVar1 = (void *)param_1[4];
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)param_1[4];
          pvVar5 = (void *)param_1[3];
          pvVar7 = (void *)*param_2;
          iVar3 = param_2[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 != 0) {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          pvVar5 = (void *)param_1[3];
        }
      }
      else if (uVar4 != 0) {
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[3];
        goto LAB_000fb88c;
      }
      iVar3 = sVar6 + (int)pvVar5;
    }
LAB_000fb88c:
    param_1[4] = iVar3;
  }
  if (param_3 != param_1 + 6) {
    iVar3 = param_3[1];
    pvVar7 = (void *)*param_3;
    pvVar5 = (void *)param_1[6];
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[8] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)0x0;
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = operator_new(sVar6);
        pvVar5 = (void *)param_1[6];
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[6] = (int)pvVar1;
      param_1[8] = iVar3;
    }
    else {
      pvVar1 = (void *)param_1[7];
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)param_1[7];
          pvVar5 = (void *)param_1[6];
          pvVar7 = (void *)*param_3;
          iVar3 = param_3[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 == 0) {
LAB_000fb8ce:
          iVar3 = sVar6 + (int)pvVar5;
        }
        else {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          iVar3 = sVar6 + param_1[6];
        }
      }
      else {
        if (uVar4 == 0) goto LAB_000fb8ce;
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[6];
      }
    }
    param_1[7] = iVar3;
  }
  if (param_4 != param_1 + 9) {
    iVar3 = param_4[1];
    pvVar7 = (void *)*param_4;
    pvVar5 = (void *)param_1[9];
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[0xb] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)0x0;
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = operator_new(sVar6);
        pvVar5 = (void *)param_1[9];
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[9] = (int)pvVar1;
      param_1[0xb] = iVar3;
    }
    else {
      pvVar1 = (void *)param_1[10];
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)param_1[10];
          pvVar5 = (void *)param_1[9];
          pvVar7 = (void *)*param_4;
          iVar3 = param_4[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 == 0) {
LAB_000fb912:
          iVar3 = sVar6 + (int)pvVar5;
        }
        else {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          iVar3 = sVar6 + param_1[9];
        }
      }
      else {
        if (uVar4 == 0) goto LAB_000fb912;
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[9];
      }
    }
    param_1[10] = iVar3;
  }
  if (param_1 == param_5) {
    return;
  }
  iVar3 = param_5[1];
  pvVar7 = (void *)*param_5;
  pvVar5 = (void *)*param_1;
  sVar6 = iVar3 - (int)pvVar7;
  uVar4 = (int)sVar6 >> 2;
  if ((uint)(param_1[2] - (int)pvVar5 >> 2) < uVar4) {
    pvVar1 = (void *)0x0;
    if (uVar4 != 0) {
      if (0x3fffffff < uVar4) {
LAB_000fbb40:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(sVar6);
      pvVar5 = (void *)*param_1;
      if (uVar4 != 0) {
        memmove(pvVar1,pvVar7,sVar6);
      }
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    iVar3 = sVar6 + (int)pvVar1;
    *param_1 = (int)pvVar1;
    param_1[2] = iVar3;
  }
  else {
    pvVar1 = (void *)param_1[1];
    sVar2 = (int)pvVar1 - (int)pvVar5;
    if ((uint)((int)sVar2 >> 2) < uVar4) {
      if ((int)sVar2 >> 2 != 0) {
        memmove(pvVar5,pvVar7,sVar2);
        pvVar1 = (void *)param_1[1];
        pvVar5 = (void *)*param_1;
        pvVar7 = (void *)*param_5;
        iVar3 = param_5[1];
        sVar2 = (int)pvVar1 - (int)pvVar5;
      }
      uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
      if (uVar4 >> 2 != 0) {
        memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
        iVar3 = sVar6 + *param_1;
        goto LAB_000fb950;
      }
    }
    else if (uVar4 != 0) {
      memmove(pvVar5,pvVar7,sVar6);
      iVar3 = sVar6 + *param_1;
      goto LAB_000fb950;
    }
    iVar3 = sVar6 + (int)pvVar5;
  }
LAB_000fb950:
  param_1[1] = iVar3;
  return;
}

