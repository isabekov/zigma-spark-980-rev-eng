// rea decompile_all
// name: FUN_003ba03c
// address: 0x3ba03c
// body: available
// range: 0x3ba03c-0x3ba08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003ba03c(int *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    puVar2 = (undefined1 *)(*param_1 + uVar3);
    if (puVar2[-1] == '/') {
      uVar3 = 0;
    }
    else {
      uVar4 = uVar3 + 1;
      if ((int *)*param_1 == param_1 + 2) {
        uVar1 = 0xf;
      }
      else {
        uVar1 = param_1[2];
      }
      if (uVar1 < uVar4) {
        std::__cxx11::string::_M_mutate((uint)param_1,uVar3,(char *)0x0,0);
        puVar2 = (undefined1 *)(*param_1 + uVar3);
      }
      *puVar2 = 0x2f;
      param_1[1] = uVar4;
      *(undefined1 *)(*param_1 + uVar4) = 0;
    }
  }
  return uVar3;
}

