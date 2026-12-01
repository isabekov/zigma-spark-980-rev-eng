// rea decompile_all
// name: FUN_00099b28
// address: 0x99b28
// body: available
// range: 0x99b28-0x99bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00099b28(undefined4 *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  double local_58;
  double local_50;
  float *local_48;
  float *local_44;
  float *local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_48 = (float *)0x0;
  local_44 = (float *)0x0;
  local_40 = (float *)0x0;
  pfVar1 = operator_new(0x10e0);
  if (local_48 != (float *)0x0) {
    operator_delete(local_48);
  }
  pfVar3 = pfVar1 + 0x438;
  iVar2 = 0x59;
  dVar4 = 6.123233995736766e-17;
  dVar5 = 1.0;
  local_48 = pfVar1;
  local_44 = pfVar1;
  local_40 = pfVar3;
  while( true ) {
    local_3c = *param_2;
    param_2 = param_2 + 1;
    local_38 = (float)(dVar4 * (double)local_3c);
    local_34 = (float)(dVar5 * (double)local_3c);
    if (pfVar1 == pfVar3) {
      FUN_00099a84(&local_48,&local_3c);
      pfVar1 = local_44;
      pfVar3 = local_40;
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_3c;
        pfVar1[1] = local_38;
        pfVar1[2] = local_34;
      }
      pfVar1 = pfVar1 + 3;
    }
    if (iVar2 == -0x10e) break;
    dVar4 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = iVar2 + -1;
    local_44 = pfVar1;
    sincos((dVar4 * 3.141592653589793) / 180.0,&local_50,&local_58);
    dVar4 = local_58;
    dVar5 = local_50;
  }
  *param_1 = local_48;
  param_1[1] = pfVar1;
  param_1[2] = pfVar3;
  return param_1;
}

