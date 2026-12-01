// rea decompile_all
// name: FUN_0031154c
// address: 0x31154c
// body: available
// range: 0x31154c-0x31163f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031154c(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *local_3c;
  undefined1 *local_38;
  int local_34;
  
  iVar9 = *(int *)(param_1 + 4);
  local_34 = *param_2;
  iVar8 = *(int *)(param_1 + 8);
  local_3c = (byte *)(**(int **)(iVar9 + 0x2c) * local_34 + *(int *)(iVar9 + 0x10));
  iVar10 = param_2[1];
  local_38 = (undefined1 *)(**(int **)(iVar8 + 0x2c) * local_34 + *(int *)(iVar8 + 0x10));
  if (local_34 < iVar10) {
    do {
      iVar11 = *(int *)(iVar9 + 0xc);
      if (0 < iVar11) {
        iVar8 = 0;
        pbVar6 = local_3c;
        puVar7 = local_38;
        do {
          bVar1 = pbVar6[3];
          iVar8 = iVar8 + 1;
          bVar2 = pbVar6[1];
          bVar3 = *pbVar6;
          bVar4 = pbVar6[2];
          puVar7[3] = bVar1;
          uVar5 = (ushort)bVar1;
          puVar7[1] = (char)(((int)(short)uVar5 * (int)(short)(ushort)bVar2 + 0x80U) / 0xff);
          *puVar7 = (char)(((int)(short)(ushort)bVar3 * (int)(short)uVar5 + 0x80U) / 0xff);
          puVar7[2] = (char)(((int)(short)uVar5 * (int)(short)(ushort)bVar4 + 0x80U) / 0xff);
          pbVar6 = pbVar6 + 4;
          puVar7 = puVar7 + 4;
        } while (iVar11 != iVar8);
        iVar9 = *(int *)(param_1 + 4);
        iVar10 = param_2[1];
        iVar8 = *(int *)(param_1 + 8);
      }
      local_34 = local_34 + 1;
      local_3c = local_3c + *(int *)(iVar9 + 0x30);
      local_38 = local_38 + *(int *)(iVar8 + 0x30);
    } while (local_34 < iVar10);
  }
  return;
}

