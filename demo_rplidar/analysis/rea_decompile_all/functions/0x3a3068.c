// rea decompile_all
// name: FUN_003a3068
// address: 0x3a3068
// body: available
// range: 0x3a3068-0x3a3071 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3068(int param_1,int *param_2,int param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  
  if (param_2 == (int *)0x0 || param_1 == 0) {
    return;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  *(undefined1 *)(param_2 + 6) = param_5;
  *(undefined1 *)((int)param_2 + 0x19) = param_6;
  *(undefined1 *)((int)param_2 + 0x1a) = param_8;
  *(undefined1 *)((int)param_2 + 0x1b) = param_9;
  *(undefined1 *)(param_2 + 7) = param_7;
  FUN_00390afc(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar2 = (uint)*(byte *)((int)param_2 + 0x19);
  if (uVar2 == 3) {
    *(undefined1 *)((int)param_2 + 0x1d) = 1;
    cVar4 = '\x01';
  }
  else {
    if ((int)(uVar2 << 0x1e) < 0) {
      cVar4 = '\x03';
      cVar3 = '\x04';
      *(undefined1 *)((int)param_2 + 0x1d) = 3;
    }
    else {
      cVar4 = '\x01';
      cVar3 = '\x02';
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      *(char *)((int)param_2 + 0x1d) = cVar3;
      cVar4 = cVar3;
    }
  }
  bVar1 = (char)param_2[6] * cVar4;
  *(byte *)((int)param_2 + 0x1e) = bVar1;
  if (bVar1 < 8) {
    uVar2 = param_3 * (uint)bVar1 + 7 >> 3;
  }
  else {
    uVar2 = param_3 * (uint)(bVar1 >> 3);
  }
  param_2[3] = uVar2;
  return;
}

