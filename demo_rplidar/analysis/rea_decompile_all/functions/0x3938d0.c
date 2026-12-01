// rea decompile_all
// name: FUN_003938d0
// address: 0x3938d0
// body: available
// range: 0x3938d0-0x393a1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003938d0(uint param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  uVar5 = param_1 >> 0x18;
  if (uVar5 - 0x5b < 6 || 0x39 < uVar5 - 0x41) {
    iVar8 = 4;
    *param_2 = 0x5b;
    cVar1 = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
    cVar2 = "0123456789ABCDEF0123456789ABCDEF"[uVar5 & 0xf];
    param_2[3] = 0x5d;
    param_2[1] = cVar1;
    param_2[2] = cVar2;
  }
  else {
    iVar8 = 1;
    *param_2 = (char)(param_1 >> 0x18);
  }
  bVar3 = (byte)(param_1 >> 0x10);
  uVar5 = (uint)bVar3;
  if (uVar5 - 0x41 < 0x3a && 5 < uVar5 - 0x5b) {
    iVar6 = iVar8 + 1;
    param_2[iVar8] = bVar3;
  }
  else {
    iVar6 = iVar8 + 4;
    cVar2 = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
    cVar1 = "0123456789ABCDEF0123456789ABCDEF"[param_1 >> 0x10 & 0xf];
    param_2[iVar8] = 0x5b;
    param_2[iVar8 + 1] = cVar2;
    param_2[iVar8 + 2] = cVar1;
    param_2[iVar8 + 3] = 0x5d;
  }
  bVar3 = (byte)(param_1 >> 8);
  uVar5 = (uint)bVar3;
  if (uVar5 - 0x41 < 0x3a && 5 < uVar5 - 0x5b) {
    iVar8 = iVar6 + 1;
    param_2[iVar6] = bVar3;
  }
  else {
    iVar8 = iVar6 + 4;
    cVar2 = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
    cVar1 = "0123456789ABCDEF0123456789ABCDEF"[param_1 >> 8 & 0xf];
    param_2[iVar6] = 0x5b;
    param_2[iVar6 + 1] = cVar2;
    param_2[iVar6 + 2] = cVar1;
    param_2[iVar6 + 3] = 0x5d;
  }
  uVar5 = param_1 & 0xff;
  if (uVar5 - 0x41 < 0x3a && 5 < uVar5 - 0x5b) {
    iVar6 = iVar8 + 1;
    param_2[iVar8] = (char)param_1;
  }
  else {
    param_2[iVar8] = 0x5b;
    cVar1 = "0123456789ABCDEF0123456789ABCDEF"[(int)uVar5 >> 4];
    iVar6 = iVar8 + 4;
    cVar2 = "0123456789ABCDEF0123456789ABCDEF"[param_1 & 0xf];
    param_2[iVar8 + 3] = 0x5d;
    param_2[iVar8 + 1] = cVar1;
    param_2[iVar8 + 2] = cVar2;
  }
  if (param_3 == 0) {
    param_2[iVar6] = 0;
    return;
  }
  param_2[iVar6] = 0x3a;
  pcVar4 = (char *)(param_3 + -1);
  param_2[iVar6 + 1] = 0x20;
  pcVar7 = param_2 + iVar6 + 1;
  iVar8 = iVar6 + 2;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') break;
    iVar8 = iVar8 + 1;
    pcVar7 = pcVar7 + 1;
    *pcVar7 = *pcVar4;
  } while (iVar8 != iVar6 + 0xc5);
  param_2[iVar8] = 0;
  return;
}

