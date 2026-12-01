// rea decompile_all
// name: FUN_0026c488
// address: 0x26c488
// body: available
// range: 0x26c488-0x26c4af inclusive
// range: 0x26c4ca-0x26c597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_0026c488(int param_1,int param_2)

{
  __int32_t **pp_Var1;
  ushort **ppuVar2;
  __int32_t _Var3;
  ushort *puVar4;
  ushort uVar5;
  
  _Var3 = param_2;
  if (param_2 + 0x80U < 0x180) {
    pp_Var1 = __ctype_tolower_loc();
    _Var3 = (*pp_Var1)[param_2];
  }
  switch(_Var3) {
  case 0x61:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x400;
    break;
  default:
    return (ushort)(param_2 == param_1);
  case 99:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 2;
    break;
  case 100:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x800;
    break;
  case 0x67:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x8000;
    break;
  case 0x6c:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x200;
    break;
  case 0x70:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 4;
    break;
  case 0x73:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x2000;
    break;
  case 0x75:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x100;
    break;
  case 0x77:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 8;
    break;
  case 0x78:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = puVar4[param_1] & 0x1000;
    break;
  case 0x7a:
    ppuVar2 = __ctype_b_loc();
    puVar4 = *ppuVar2;
    uVar5 = (ushort)(param_1 == 0);
  }
  if (-1 < (int)((uint)puVar4[param_2] << 0x16)) {
    uVar5 = (ushort)(uVar5 == 0);
  }
  return uVar5;
}

