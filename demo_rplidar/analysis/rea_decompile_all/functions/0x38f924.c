// rea decompile_all
// name: FUN_0038f924
// address: 0x38f924
// body: available
// range: 0x38f924-0x38fa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0038f924(undefined1 *param_1,byte *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  
  puVar2 = param_1 + param_3;
  puVar3 = param_1 + 8;
  if (puVar3 < puVar2) {
    puVar4 = puVar3;
    pbVar7 = param_2;
    do {
      uVar6 = (uint)*pbVar7;
      puVar5 = puVar4 + 8;
      puVar4[-8] = param_4[*pbVar7 >> 7];
      puVar4[-7] = param_4[-((int)(uVar6 << 0x19) >> 0x1f)];
      puVar4[-6] = param_4[-((int)(uVar6 << 0x1a) >> 0x1f)];
      puVar4[-5] = param_4[-((int)(uVar6 << 0x1b) >> 0x1f)];
      puVar4[-4] = param_4[-((int)(uVar6 << 0x1c) >> 0x1f)];
      puVar4[-3] = param_4[-((int)(uVar6 << 0x1d) >> 0x1f)];
      puVar4[-2] = param_4[-((int)(uVar6 << 0x1e) >> 0x1f)];
      puVar4[-1] = param_4[uVar6 & 1];
      puVar4 = puVar5;
      pbVar7 = pbVar7 + 1;
    } while (puVar5 < puVar2);
    iVar1 = -9 - (int)param_1;
    param_1 = puVar3 + ((uint)(puVar2 + iVar1) & 0xfffffff8);
    param_2 = param_2 + ((uint)(puVar2 + iVar1) >> 3) + 1;
  }
  uVar6 = (uint)*param_2;
  if (param_1 < puVar2) {
    *param_1 = param_4[-((int)(uVar6 << 0x18) >> 0x1f)];
    if (param_1 + 1 < puVar2) {
      param_1[1] = param_4[-((int)(uVar6 << 0x19) >> 0x1f)];
      if (param_1 + 2 < puVar2) {
        param_1[2] = param_4[-((int)(uVar6 << 0x1a) >> 0x1f)];
        if (param_1 + 3 < puVar2) {
          param_1[3] = param_4[-((int)(uVar6 << 0x1b) >> 0x1f)];
          if (param_1 + 4 < puVar2) {
            param_1[4] = param_4[-((int)(uVar6 << 0x1c) >> 0x1f)];
            if (param_1 + 5 < puVar2) {
              param_1[5] = param_4[-((int)(uVar6 << 0x1d) >> 0x1f)];
              if (param_1 + 6 < puVar2) {
                param_1[6] = param_4[-((int)(uVar6 << 0x1e) >> 0x1f)];
                if (param_1 + 7 < puVar2) {
                  param_1[7] = param_4[-((int)(uVar6 << 0x1f) >> 0x1f)];
                  if (param_1 + 8 < puVar2) {
                    param_1[8] = *param_4;
                  }
                }
              }
            }
          }
        }
      }
    }
    param_1 = param_1 + (int)(puVar2 + (1 - (int)(param_1 + 1)));
  }
  return param_1;
}

