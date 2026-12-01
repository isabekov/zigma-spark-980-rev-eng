// rea decompile_all
// name: FUN_00392dec
// address: 0x392dec
// body: available
// range: 0x392dec-0x392e99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00392dec(int param_1,int *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 local_14;
  
  if (param_3 - 0x10U < 0x2540be31) {
    uVar3 = *(ushort *)((int)param_2 + 0x4a);
    uVar4 = (uint)uVar3;
    if (((*(uint *)(param_1 + 0x1bc) & 0x8000) == 0) || (-1 < (int)(uVar4 << 0x1c))) {
      if (-1 < (int)(uVar4 << 0x10)) {
        if ((int)(uVar4 << 0x1f) < 0) {
          iVar1 = FUN_00391900(&local_14,*param_2,100000,param_3);
          if ((iVar1 == 0) || (iVar1 = FUN_003925cc(local_14), iVar1 != 0)) {
            if ((*(ushort *)((int)param_2 + 0x4a) & 0x20) != 0) {
              FUN_00393f04(param_1,"gamma value does not match sRGB",2);
              return;
            }
            FUN_00393f04(param_1,"gamma value does not match libpng estimate");
          }
          uVar3 = *(ushort *)((int)param_2 + 0x4a);
        }
        *param_2 = param_3;
        *(ushort *)((int)param_2 + 0x4a) = uVar3 | 9;
      }
      return;
    }
    pcVar2 = "duplicate";
  }
  else {
    uVar4 = (uint)*(ushort *)((int)param_2 + 0x4a);
    pcVar2 = "gamma value out of range";
  }
  *(ushort *)((int)param_2 + 0x4a) = ~((ushort)~(ushort)((uVar4 << 0x11) >> 0x10) >> 1);
  FUN_00393f04(param_1,pcVar2,1);
  return;
}

