// rea decompile_all
// name: FUN_001044fc
// address: 0x1044fc
// body: available
// range: 0x1044fc-0x10457f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001044fc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *__src;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__dest;
  undefined4 *puVar5;
  undefined4 local_12c;
  uint local_128;
  undefined4 local_124;
  uint local_120;
  undefined1 auStack_11c [260];
  
  uVar1 = param_3[3];
  uVar4 = param_3[1];
  uVar3 = param_3[2];
  *param_2 = *param_3;
  param_2[1] = uVar4;
  param_2[2] = uVar3;
  param_2[3] = uVar1;
  param_2[4] = param_3[4];
  puVar5 = (undefined4 *)param_3[6];
  puVar2 = (undefined4 *)param_3[5];
  if ((((int)puVar5 - (int)puVar2 >> 2) * -0x2b1da461 != 0) && (puVar2 != puVar5)) {
    __dest = param_2 + 5;
    do {
      local_12c = *puVar2;
      __src = puVar2 + 0x1e;
      local_128 = (uint)*(ushort *)(puVar2 + 2);
      local_124 = puVar2[1];
      local_120 = *(byte *)(puVar2 + 5) & 1;
      puVar2 = puVar2 + 0x5f;
      memcpy(auStack_11c,__src,0x104);
      memcpy(__dest,&local_12c,0x114);
      __dest = __dest + 0x45;
    } while (puVar5 != puVar2);
  }
  return;
}

