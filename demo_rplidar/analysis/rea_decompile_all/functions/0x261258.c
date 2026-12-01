// rea decompile_all
// name: FUN_00261258
// address: 0x261258
// body: available
// range: 0x261258-0x2612e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00261258(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (0 < *(int *)(iVar6 + 0xc)) {
    FUN_0025e440();
  }
  puVar2 = (undefined4 *)FUN_0025e5b0(param_1,0,8,0x7c,param_4);
  bVar1 = *(byte *)(iVar6 + 0x3c);
  *(undefined1 *)(puVar2 + 2) = 8;
  puVar7 = puVar2 + 1;
  *(byte *)((int)puVar2 + 9) = bVar1 & 3;
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  puVar2[1] = *(undefined4 *)(iVar6 + 0x40);
  *(undefined4 **)(iVar6 + 0x40) = puVar7;
  *puVar3 = puVar7;
  puVar3[2] = 0x48;
  *(undefined4 **)(param_1 + 0xc) = puVar3 + 4;
  puVar2[0x1d] = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  puVar2[0x17] = 0;
  *(undefined1 *)(puVar2 + 0x1e) = 1;
  puVar2[0x1a] = 0;
  uVar8 = *(undefined4 *)(param_1 + 0x70);
  puVar2[9] = 0;
  puVar2[6] = 0;
  *(undefined2 *)((int)puVar2 + 10) = 0;
  puVar2[0x19] = 0;
  puVar2[0xd] = 0;
  *(undefined2 *)((int)puVar2 + 0x72) = 0;
  puVar2[10] = 0;
  puVar2[0x18] = 0;
  uVar4 = *(undefined4 *)(param_1 + 100);
  uVar5 = *(undefined4 *)(param_1 + 0x58);
  puVar2[0xc] = puVar7;
  puVar2[0x1a] = uVar4;
  puVar2[5] = iVar6;
  *(undefined2 *)(puVar2 + 0x1c) = 1;
  puVar2[0x1d] = uVar8;
  puVar2[0x17] = uVar5;
  puVar2[0x1b] = uVar4;
  *puVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x7c) + -4);
  FUN_00260f34(puVar7,param_1);
  return puVar7;
}

