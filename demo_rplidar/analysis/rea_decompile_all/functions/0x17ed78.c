// rea decompile_all
// name: FUN_0017ed78
// address: 0x17ed78
// body: available
// range: 0x17ed78-0x17ef1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ed78(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [20];
  undefined *local_18c;
  undefined4 local_188;
  int *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [56];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int *local_108;
  undefined4 local_104;
  void **local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 auStack_c8 [56];
  undefined1 auStack_90 [108];
  
  FUN_000ad5cc(auStack_178);
  local_118 = &local_138;
  local_140 = 0x42ff0000;
  local_114 = &local_110;
  local_10c = 0;
  local_110 = 0;
  local_134 = 0;
  local_138 = 0;
  local_13c = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  FUN_002a2884(0,&local_108,auStack_178);
  (**(code **)(*local_108 + 0xc))(local_108,&local_108,auStack_178,0xffffffff);
  FUN_00050150(auStack_90);
  FUN_00050150(auStack_c8);
  FUN_00050150(&local_100);
  local_1b8 = 0;
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1b4 = 0;
  local_1b0 = 0;
  FUN_002829f4(auStack_1a0,auStack_178);
  local_188 = 0x8004000c;
  local_180 = 0;
  local_17c = 0;
  local_108 = (int *)&DAT_004651c8;
  local_18c = &DAT_004651c8;
  local_1c0 = 0;
  local_1bc = 0;
  local_fc = 0;
  local_f8 = 0;
  local_104 = 0x8003001c;
  local_184 = &local_1b8;
  local_100 = &local_1ac;
  FUN_0035aa14(auStack_1a0,&local_18c,&local_108,1,1,&local_1c0);
  FUN_0017d8b8(param_1,&local_140,*(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x70),0)
  ;
  iVar1 = local_1b4 - local_1b8;
  if ((iVar1 >> 2) * -0x55555555 != 0) {
    uVar7 = 0;
    iVar2 = local_1b8;
    do {
      iVar6 = uVar7 * 0xc;
      iVar4 = *(int *)(iVar2 + uVar7 * 0xc);
      iVar3 = *(int *)(iVar2 + iVar6 + 4) - iVar4 >> 3;
      if ((param_4 < iVar3) && (iVar3 != 0)) {
        uVar5 = 0;
        do {
          local_108 = *(int **)(iVar4 + uVar5 * 8);
          local_104 = *(undefined4 *)(iVar4 + uVar5 * 8 + 4);
          FUN_0017d188(param_1,&local_140,&local_108,0x7f,1);
          uVar5 = uVar5 + 1;
          iVar4 = *(int *)(local_1b8 + iVar6);
        } while (uVar5 < (uint)(*(int *)(local_1b8 + iVar6 + 4) - iVar4 >> 3));
        iVar1 = local_1b4 - local_1b8;
        iVar2 = local_1b8;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((iVar1 >> 2) * -0x55555555));
  }
  FUN_0012aa90(param_3,&local_140);
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  FUN_00051af0(&local_1b8);
  FUN_00050150(&local_140);
  FUN_00050150(auStack_178);
  return;
}

