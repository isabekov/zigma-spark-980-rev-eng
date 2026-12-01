// rea decompile_all
// name: FUN_0004fb30
// address: 0x4fb30
// body: available
// range: 0x4fb30-0x4fc51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4fc4e to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004fb30(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  int iVar8;
  float fVar9;
  float local_38;
  float local_34;
  float local_30;
  float local_2c [2];
  
  dVar6 = (double)VectorSignedToFloat(param_3 - param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = (double)VectorSignedToFloat(param_4 - param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_30 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar6 = ABS(dVar6);
  local_2c[0] = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = ABS(dVar7);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar6 < dVar7) << 0x1f | (uint)(dVar6 == dVar7) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(dVar6) || NAN(dVar7))) {
    iVar8 = (int)(longlong)dVar7;
  }
  else {
    iVar8 = (int)(longlong)dVar6;
  }
  local_38 = (float)VectorSignedToFloat(param_3 - param_1,(byte)(uVar1 >> 0x16) & 3);
  local_34 = (float)VectorSignedToFloat(param_4 - param_2,(byte)(uVar1 >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(uVar1 >> 0x16) & 3);
  local_38 = local_38 / fVar9;
  local_34 = local_34 / fVar9;
  if (*(int *)(param_5 + 8) == 0) {
LAB_0004fc4e:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  iVar3 = (**(code **)(param_5 + 0xc))(param_5,&local_30,local_2c,&local_38,&local_34);
  if (iVar3 == 0) {
    uVar5 = 0;
    if (iVar8 != 0) {
      local_30 = local_30 + local_38;
      local_2c[0] = local_2c[0] + local_34;
      if (*(int *)(param_5 + 8) != 0) {
        iVar3 = 0;
        do {
          iVar4 = (**(code **)(param_5 + 0xc))(param_5,&local_30,local_2c,&local_38,&local_34);
          if (iVar4 != 0) goto LAB_0004fc3a;
          iVar3 = iVar3 + 1;
          if (iVar8 == iVar3) {
            return 0;
          }
          local_30 = local_30 + local_38;
          local_2c[0] = local_2c[0] + local_34;
        } while (*(int *)(param_5 + 8) != 0);
      }
      goto LAB_0004fc4e;
    }
  }
  else {
LAB_0004fc3a:
    uVar5 = 1;
  }
  return uVar5;
}

