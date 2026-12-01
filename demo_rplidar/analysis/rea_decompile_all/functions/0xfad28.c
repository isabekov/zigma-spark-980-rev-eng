// rea decompile_all
// name: FUN_000fad28
// address: 0xfad28
// body: available
// range: 0xfad28-0xfb035 inclusive
// range: 0xfb058-0xfb05b inclusive
// range: 0xfb090-0xfb093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfb090 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000fad28(undefined4 param_1,undefined4 param_2,float param_3,undefined4 *param_4,int param_5,
            void *param_6,uint param_7,undefined4 param_8)

{
  void *pvVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  void *pvVar5;
  uint __n;
  float __x;
  uint local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  void *local_60;
  float *local_5c;
  float *local_58;
  void *local_54;
  float *local_50;
  float *local_4c;
  void *local_48;
  uint *local_44;
  uint *local_40;
  float local_3c;
  
  pvVar1 = operator_new(0x94);
  FUN_000fb784();
  FUN_000fbb44(0x2edbe6fe,pvVar1);
  FUN_000fbb4c(0x3916feb5,pvVar1);
  FUN_000fbb54(0x38d1b717,pvVar1);
  FUN_000fbb5c(0x38d1b717,pvVar1);
  FUN_000fbb64(param_2,pvVar1);
  FUN_000fbb6c(param_1,pvVar1);
  FUN_000fbb78(0x3e19999a,pvVar1);
  FUN_000fbb80(0x3cf5c28f,pvVar1);
  FUN_000fbb88(0x3d75c28f,pvVar1);
  FUN_000fbb74(pvVar1,param_8);
  local_6c = (float *)0x0;
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  local_60 = (void *)0x0;
  local_5c = (float *)0x0;
  local_58 = (float *)0x0;
  local_54 = (void *)0x0;
  local_50 = (float *)0x0;
  local_4c = (float *)0x0;
  local_48 = (void *)0x0;
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_78 = 0;
  if (param_7 != 0) {
    do {
      local_74 = *(float *)(param_5 + local_78 * 4) * -0.017453292 + 1.5707964;
      if (local_64 == local_68) {
        FUN_000347ac(&local_6c,&local_74);
      }
      else {
        if (local_68 != (float *)0x0) {
          *local_68 = local_74;
        }
        local_68 = local_68 + 1;
      }
      __x = local_74;
      local_70 = cosf(local_74);
      if (local_5c == local_58) {
        FUN_000347ac(&local_60,&local_70);
        __x = local_74;
      }
      else {
        if (local_5c != (float *)0x0) {
          *local_5c = local_70;
          __x = local_74;
        }
        local_5c = local_5c + 1;
      }
      local_70 = sinf(__x);
      if (local_50 == local_4c) {
        FUN_000347ac(&local_54,&local_70);
        if (local_44 == local_40) goto LAB_000fae8c;
LAB_000fae3e:
        if (local_44 != (uint *)0x0) {
          *local_44 = local_78;
        }
        local_44 = local_44 + 1;
      }
      else {
        if (local_50 != (float *)0x0) {
          *local_50 = local_70;
        }
        local_50 = local_50 + 1;
        if (local_44 != local_40) goto LAB_000fae3e;
LAB_000fae8c:
        FUN_000fac28(&local_48,&local_78);
      }
      local_78 = local_78 + 1;
    } while (local_78 < param_7);
  }
  FUN_000fb838(pvVar1,&local_6c,&local_60,&local_54,&local_48);
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  __n = param_7 * 4;
  local_6c = (float *)0x0;
  local_68 = (float *)0x0;
  local_64 = (float *)0x0;
  if (__n == 0) {
    local_6c = (float *)0x0;
  }
  else {
    if (0x3fffffff < (uint)((int)__n >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_6c = operator_new(__n);
  }
  pfVar3 = local_6c + param_7;
  pfVar2 = local_6c;
  local_64 = pfVar3;
  if ((int)__n >> 2 != 0) {
    pfVar2 = memcpy(local_6c,param_6,__n);
  }
  while (pfVar4 = pfVar2, pfVar3 != pfVar4) {
    pfVar2 = pfVar4 + 1;
    if (param_3 < *pfVar4) {
      *pfVar4 = 0.0;
    }
  }
  local_68 = pfVar3;
  FUN_000fbd10(pvVar1,&local_6c);
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = (float *)0x0;
  FUN_000ff51c(pvVar1,&local_60,0);
  pfVar2 = local_5c;
  local_54 = (void *)0x0;
  local_50 = (float *)0x0;
  local_4c = (float *)0x0;
  for (pvVar5 = local_60; pvVar5 != pfVar2; pvVar5 = (void *)((int)pvVar5 + 300)) {
    while( true ) {
      pfVar3 = (float *)FUN_000ffbc8(pvVar5);
      pfVar4 = (float *)FUN_000ffbb4(pvVar5);
      atan2f(pfVar4[1] - pfVar3[1],*pfVar4 - *pfVar3);
      local_48 = (void *)*pfVar3;
      local_44 = (uint *)pfVar3[1];
      local_40 = (uint *)*pfVar4;
      local_3c = pfVar4[1];
      if (local_50 != local_4c) break;
      FUN_000faca4(&local_54,&local_48);
      pvVar5 = (void *)((int)pvVar5 + 300);
      if (pfVar2 == pvVar5) goto LAB_000fafda;
    }
    if (local_50 != (float *)0x0) {
      *local_50 = (float)local_48;
      local_50[1] = (float)local_44;
      local_50[2] = (float)local_40;
      local_50[3] = local_3c;
    }
    local_50 = local_50 + 4;
  }
LAB_000fafda:
  FUN_000fb7c8(pvVar1);
  operator_delete(pvVar1,0x94);
  pfVar2 = local_5c;
  *param_4 = local_54;
  param_4[1] = local_50;
  param_4[2] = local_4c;
  pvVar1 = local_60;
  if (local_60 != local_5c) {
    do {
      pvVar5 = (void *)((int)pvVar1 + 300);
      FUN_000ffaf8(pvVar1);
      pvVar1 = pvVar5;
    } while (pfVar2 != pvVar5);
    pfVar2 = local_60;
  }
  if (pfVar2 != (void *)0x0) {
    operator_delete(pfVar2);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  return param_4;
}

