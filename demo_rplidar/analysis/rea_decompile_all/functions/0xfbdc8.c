// rea decompile_all
// name: FUN_000fbdc8
// address: 0xfbdc8
// body: available
// range: 0xfbdc8-0xfc0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfc0ac to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000fbdc8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint __n;
  float fVar5;
  int local_1b4;
  int local_198;
  int local_194;
  int local_190;
  void *local_18c;
  int *local_188;
  int *local_184;
  void *local_180;
  int *local_17c;
  int *local_178;
  void *local_174;
  void *local_170;
  int local_16c;
  void *local_168;
  undefined4 local_164;
  void *local_160;
  uint local_15c;
  void *local_158;
  undefined1 auStack_154 [304];
  
  iVar1 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c);
  uVar2 = iVar1 >> 2;
  if (2 < uVar2) {
    local_168 = (void *)0x0;
    uVar4 = (uVar2 + 0x1f >> 5) * 4;
    local_164 = 0;
    local_160 = (void *)0x0;
    local_15c = 0;
    local_158 = (void *)0x0;
    local_18c = (void *)0x0;
    local_188 = (int *)0x0;
    local_184 = (int *)0x0;
    local_168 = operator_new(uVar4);
    uVar3 = uVar2 & ~(iVar1 >> 0x1f);
    if (iVar1 < 0) {
      uVar3 = uVar2 + 0x1f;
    }
    local_15c = uVar2 & 0x1f;
    if (-1 < (int)-uVar2) {
      local_15c = -(-uVar2 & 0x1f);
    }
    local_160 = (void *)((int)local_168 + ((int)uVar3 >> 5) * 4);
    local_158 = (void *)((int)local_168 + uVar4);
    if ((int)local_15c < 0) {
      local_15c = local_15c + 0x20;
      local_160 = (void *)((int)local_160 + -4);
    }
    local_164 = 0;
    if (local_168 != local_158) {
      memset(local_168,0,uVar4);
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    uVar2 = *(int *)(param_1 + 0x80) - iVar1 >> 2;
    if (uVar2 != 0) {
      uVar3 = 0;
      local_1b4 = -8;
      uVar4 = 0xffffffff;
      do {
        local_198 = *(int *)(iVar1 + uVar3 * 4);
        if (uVar3 == 0) {
          local_194 = *(int *)(iVar1 + 4);
          local_190 = *(int *)(iVar1 + 8);
        }
        else if (uVar3 == uVar2 - 1) {
          local_194 = *(int *)(iVar1 + uVar4 * 4);
          local_190 = *(int *)(iVar1 + local_1b4);
        }
        else {
          if ((uVar3 < 2) ||
             ((1 << (uVar4 & 0x1f) & *(uint *)((int)local_168 + (uVar4 >> 5) * 4)) == 0)) {
            local_194 = *(int *)(iVar1 + uVar4 * 4);
          }
          else {
            local_194 = *(int *)(iVar1 + local_1b4);
          }
          local_190 = *(int *)(iVar1 + local_1b4 + 0xc);
        }
        iVar1 = *(int *)(param_1 + 0x30);
        fVar5 = *(float *)(iVar1 + local_198 * 4);
        if ((ABS(fVar5 - *(float *)(iVar1 + local_194 * 4)) <= *(float *)(param_1 + 0x74)) ||
           (ABS(fVar5 - *(float *)(iVar1 + local_190 * 4)) <= *(float *)(param_1 + 0x74))) {
LAB_000fc03a:
          if (local_188 == local_184) {
            FUN_000fac28(&local_18c,&local_198);
          }
          else {
            if (local_188 != (int *)0x0) {
              *local_188 = local_198;
            }
            local_188 = local_188 + 1;
          }
        }
        else {
          local_180 = (void *)0x0;
          local_17c = (int *)0x0;
          local_178 = (int *)0x0;
          FUN_000fac28(&local_180,&local_194);
          if (local_17c == local_178) {
            FUN_000fac28(&local_180,&local_190);
          }
          else {
            if (local_17c != (int *)0x0) {
              *local_17c = local_190;
            }
            local_17c = local_17c + 1;
          }
          local_174 = (void *)0x0;
          uVar2 = (int)local_17c - (int)local_180;
          local_170 = (void *)0x0;
          local_16c = 0;
          if ((int)uVar2 >> 2 == 0) {
            iVar1 = 0;
            local_170 = (void *)0x0;
            __n = uVar2;
          }
          else {
            if (0x3fffffff < (uint)((int)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            local_170 = operator_new(uVar2);
            __n = (int)local_17c - (int)local_180;
            iVar1 = (int)__n >> 2;
          }
          local_16c = uVar2 + (int)local_170;
          local_174 = local_170;
          if (iVar1 != 0) {
            local_170 = memmove(local_170,local_180,__n);
          }
          local_170 = (void *)(__n + (int)local_170);
          FUN_000ff664(auStack_154,param_1,param_1 + 0x30,param_1 + 0x54,&local_174);
          if (local_174 != (void *)0x0) {
            operator_delete(local_174);
          }
          FUN_000ffd78(auStack_154);
          fVar5 = (float)FUN_000ffbd0(auStack_154,local_198);
          if (fVar5 <= *(float *)(param_1 + 0x70)) {
            FUN_000ffaf8(auStack_154);
            if (local_180 != (void *)0x0) {
              operator_delete(local_180);
            }
            goto LAB_000fc03a;
          }
          *(uint *)((int)local_168 + (uVar3 >> 5) * 4) =
               *(uint *)((int)local_168 + (uVar3 >> 5) * 4) | 1 << (uVar3 & 0x1f);
          FUN_000ffaf8(auStack_154);
          if (local_180 != (void *)0x0) {
            operator_delete(local_180);
          }
        }
        iVar1 = *(int *)(param_1 + 0x7c);
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
        uVar2 = *(int *)(param_1 + 0x80) - iVar1 >> 2;
        local_1b4 = local_1b4 + 4;
      } while (uVar3 < uVar2);
    }
    FUN_000fbb90(param_1 + 0x7c,&local_18c);
    if (local_168 != (void *)0x0) {
      operator_delete(local_168);
    }
    if (local_18c != (void *)0x0) {
      operator_delete(local_18c);
      return;
    }
  }
  return;
}

