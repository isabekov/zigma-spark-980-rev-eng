// rea decompile_all
// name: FUN_00179330
// address: 0x179330
// body: available
// range: 0x179330-0x17951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x179518 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179330(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  uint __n;
  void *__src;
  uint in_fpscr;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0002dc6c(param_1 + 0x1c,param_2);
  if (param_1 + 0x28 != param_2 + 0xc) {
    __src = *(void **)(param_2 + 0xc);
    iVar1 = *(int *)(param_2 + 0x10);
    pvVar2 = *(void **)(param_1 + 0x28);
    __n = iVar1 - (int)__src;
    if ((uint)(*(int *)(param_1 + 0x30) - (int)pvVar2) < __n) {
      pvVar7 = operator_new(__n);
      if (__n == 0) {
        pvVar2 = *(void **)(param_1 + 0x28);
      }
      else {
        memmove(pvVar7,__src,__n);
        pvVar2 = *(void **)(param_1 + 0x28);
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      pvVar2 = (void *)((int)pvVar7 + __n);
      *(void **)(param_1 + 0x28) = pvVar7;
      *(void **)(param_1 + 0x30) = pvVar2;
    }
    else {
      pvVar7 = *(void **)(param_1 + 0x2c);
      sVar4 = (int)pvVar7 - (int)pvVar2;
      if (sVar4 < __n) {
        iVar5 = 0;
        if (sVar4 != 0) {
          memmove(pvVar2,__src,sVar4);
          pvVar2 = *(void **)(param_1 + 0x28);
          pvVar7 = *(void **)(param_1 + 0x2c);
          __src = *(void **)(param_2 + 0xc);
          iVar1 = *(int *)(param_2 + 0x10);
          iVar5 = (int)pvVar7 - (int)pvVar2;
        }
        sVar4 = iVar1 - (iVar5 + (int)__src);
        if (sVar4 == 0) {
          pvVar2 = (void *)((int)pvVar2 + __n);
        }
        else {
          memmove(pvVar7,(void *)(iVar5 + (int)__src),sVar4);
          pvVar2 = (void *)(*(int *)(param_1 + 0x28) + __n);
        }
      }
      else if (__n != 0) {
        memmove(pvVar2,__src,__n);
        pvVar2 = (void *)(*(int *)(param_1 + 0x28) + __n);
      }
    }
    *(void **)(param_1 + 0x2c) = pvVar2;
  }
  FUN_0002dc6c(param_1 + 0x34,param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x28);
  fVar12 = *(float *)(param_2 + 0x2c);
  local_30 = VectorSignedToFloat(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(param_1 + 0x48) = fVar12;
  fVar8 = *(float *)(param_2 + 0x30);
  *(int *)(param_1 + 0x50) = iVar1;
  iVar1 = *(int *)(param_2 + 0x38);
  *(float *)(param_1 + 0x4c) = fVar8;
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  *(int *)(param_1 + 0x54) = iVar1;
  uVar9 = VectorSignedToFloat(iVar1 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = fVar11 - fVar8;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar6;
  *(float *)(param_1 + 0x80) = fVar12;
  *(float *)(param_1 + 0x84) = fVar11;
  *(float *)(param_1 + 0x94) = fVar11;
  *(float *)(param_1 + 0x90) = fVar12;
  *(undefined4 *)(param_1 + 0x74) = uVar9;
  *(undefined4 *)(param_1 + 0x7c) = uVar9;
  *(undefined4 *)(param_1 + 0x68) = local_30;
  *(undefined4 *)(param_1 + 0x78) = local_30;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  uVar3 = FUN_00178a00(&local_38,&local_30);
  local_38 = *(undefined4 *)(param_1 + 0x60);
  local_34 = *(undefined4 *)(param_1 + 100);
  local_2c = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x98) = uVar3;
  local_30 = local_38;
  uVar3 = FUN_00178a00(&local_38,&local_30);
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  fVar10 = fVar12 - *(float *)(param_1 + 0xb0);
  fVar8 = fVar11 - *(float *)(param_1 + 0xb4);
  if ((0.1 <= ABS(fVar10)) || (0.1 <= ABS(fVar8))) {
    *(float *)(param_1 + 0xbc) = fVar10;
    *(float *)(param_1 + 0xc0) = fVar8;
    *(float *)(param_1 + 0xb0) = fVar12;
    *(float *)(param_1 + 0xb4) = fVar11;
    *(undefined1 *)(param_1 + 0xb8) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}

