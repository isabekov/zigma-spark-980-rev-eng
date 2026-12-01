// rea decompile_all
// name: FUN_00102444
// address: 0x102444
// body: available
// range: 0x102444-0x1025d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102444(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 ushort param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  iVar7 = *param_1;
  if (param_2 <= param_3) {
    iVar5 = param_1[3];
    uVar1 = (iVar7 - param_1[1] >> 2) * -0x55555555 + param_2;
    iVar2 = param_2;
LAB_0010246e:
    if (uVar1 < 0x2a) {
      puVar8 = (undefined4 *)(iVar7 + iVar2 * 0xc);
    }
    else {
      if ((int)uVar1 < 1) {
        uVar9 = ~(~uVar1 / 0x2a);
      }
      else {
        uVar9 = (int)uVar1 / 0x2a;
      }
      puVar8 = (undefined4 *)(*(int *)(iVar5 + uVar9 * 4) + (uVar1 + uVar9 * -0x2a) * 0xc);
    }
    *puVar8 = param_4;
    puVar8[1] = param_5;
    *(ushort *)(puVar8 + 2) = param_6;
    return;
  }
  iVar5 = param_1[3];
  iVar3 = (param_2 + -1) / 2;
  iVar4 = (iVar7 - param_1[1] >> 2) * -0x55555555;
  uVar1 = iVar4 + iVar3;
  if (0x29 < uVar1) goto LAB_00102584;
  do {
    puVar8 = (undefined4 *)(iVar7 + iVar3 * 0xc);
    iVar2 = iVar3;
    while( true ) {
      if (*(ushort *)(puVar8 + 2) <= param_6) {
        uVar1 = iVar4 + param_2;
        iVar2 = param_2;
        goto LAB_0010246e;
      }
      uVar9 = iVar4 + param_2;
      if (uVar9 < 0x2a) {
        puVar10 = (undefined4 *)(iVar7 + param_2 * 0xc);
      }
      else {
        if ((int)uVar9 < 1) {
          uVar11 = ~(~uVar9 / 0x2a);
        }
        else {
          uVar11 = (int)uVar9 / 0x2a;
        }
        puVar10 = (undefined4 *)(*(int *)(iVar5 + uVar11 * 4) + (uVar9 + uVar11 * -0x2a) * 0xc);
      }
      uVar6 = *puVar8;
      puVar10[1] = puVar8[1];
      iVar3 = (iVar2 + -1) / 2;
      *puVar10 = uVar6;
      *(undefined2 *)(puVar10 + 2) = *(undefined2 *)(puVar8 + 2);
      if (iVar2 <= param_3) goto LAB_0010246e;
      uVar1 = iVar4 + iVar3;
      param_2 = iVar2;
      if (uVar1 < 0x2a) break;
LAB_00102584:
      if ((int)uVar1 < 1) {
        uVar9 = ~(~uVar1 / 0x2a);
      }
      else {
        uVar9 = (int)uVar1 / 0x2a;
      }
      puVar8 = (undefined4 *)(*(int *)(iVar5 + uVar9 * 4) + (uVar1 + uVar9 * -0x2a) * 0xc);
      iVar2 = iVar3;
    }
  } while( true );
}

