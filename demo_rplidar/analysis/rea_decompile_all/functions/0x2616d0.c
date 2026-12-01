// rea decompile_all
// name: FUN_002616d0
// address: 0x2616d0
// body: available
// range: 0x2616d0-0x2616e7 inclusive
// range: 0x2616fe-0x2617b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002616d0(byte *param_1,int param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  double dVar3;
  int local_14 [2];
  
  switch(*(uint *)(param_3 + 1) & 0x3f) {
  case 1:
  case 0x13:
    return param_2 + ((1 << *param_1) - 1U & *(uint *)param_3) * 0x20;
  default:
    __aeabi_uidivmod(*(uint *)param_3,(1 << (uint)*param_1) - 1U | 1);
    return param_2 + extraout_r1 * 0x20;
  case 3:
    break;
  case 4:
    return param_2 + ((1 << *param_1) - 1U & *(uint *)(*(uint *)param_3 + 8)) * 0x20;
  case 0x14:
    uVar1 = FUN_00261368(*(uint *)param_3);
    return param_2 + (uVar1 & (1 << *param_1) - 1U) * 0x20;
  }
  dVar3 = frexp(*param_3,local_14);
  dVar3 = dVar3 * 2147483648.0;
  if ((dVar3 < -9.223372036854776e+18) || (9.223372036854776e+18 <= dVar3)) {
    uVar1 = 0;
  }
  else {
    iVar2 = __aeabi_d2lz(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
    uVar1 = iVar2 + local_14[0];
    if ((int)uVar1 < (int)~uVar1) {
      uVar1 = ~uVar1;
    }
  }
  __aeabi_idivmod(uVar1,(1 << (uint)*param_1) - 1U | 1);
  return param_2 + extraout_r1_00 * 0x20;
}

