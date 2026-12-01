// rea decompile_all
// name: FUN_00185ffc
// address: 0x185ffc
// body: available
// range: 0x185ffc-0x186105 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00185ffc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  
  iVar2 = (param_3 + -1) / 2;
  local_38 = param_4;
  if (param_2 < iVar2) {
    iVar7 = param_2;
    do {
      iVar8 = (iVar7 + 1) * 2;
      puVar6 = (undefined4 *)(param_1 + (iVar7 + 1) * 0x10);
      iVar5 = iVar8 + -1;
      puVar4 = (undefined4 *)(param_1 + iVar5 * 8);
      iVar1 = (*param_6)(puVar6,puVar4);
      if (iVar1 == 0) {
        iVar5 = iVar8;
        puVar4 = puVar6;
      }
      uVar3 = puVar4[1];
      puVar6 = (undefined4 *)(param_1 + iVar7 * 8);
      *puVar6 = *puVar4;
      puVar6[1] = uVar3;
      iVar7 = iVar5;
    } while (iVar5 < iVar2);
    puVar6 = puVar4;
    if (-1 < param_3 << 0x1f) goto LAB_0018605e;
  }
  else {
    if (param_3 << 0x1f < 0) {
      puVar6 = (undefined4 *)(param_1 + param_2 * 8);
      uStack_34 = param_5;
      goto LAB_0018607e;
    }
    puVar4 = (undefined4 *)(param_1 + param_2 * 8);
    iVar5 = param_2;
LAB_0018605e:
    puVar6 = puVar4;
    if (iVar5 == (param_3 + -2) / 2) {
      iVar5 = iVar5 * 2 + 1;
      puVar6 = (undefined4 *)(param_1 + iVar5 * 8);
      uVar3 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar3;
    }
  }
  uStack_34 = param_5;
  if (param_2 < iVar5) {
    while( true ) {
      iVar7 = (iVar5 + -1) / 2;
      puVar6 = (undefined4 *)(param_1 + iVar7 * 8);
      iVar2 = (*param_6)(puVar6,&local_38);
      if (iVar2 == 0) break;
      uVar3 = puVar6[1];
      puVar4 = (undefined4 *)(param_1 + iVar5 * 8);
      *puVar4 = *puVar6;
      puVar4[1] = uVar3;
      if (iVar7 <= param_2) goto LAB_0018607e;
      iVar5 = iVar7;
    }
    puVar6 = (undefined4 *)(param_1 + iVar5 * 8);
  }
LAB_0018607e:
  *puVar6 = local_38;
  puVar6[1] = uStack_34;
  return;
}

