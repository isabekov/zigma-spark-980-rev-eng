// rea decompile_all
// name: FUN_0038fb98
// address: 0x38fb98
// body: available
// range: 0x38fb98-0x38fd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0038fb98(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [200];
  
  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  }
  iVar1 = FUN_00393a30(auStack_ec,0xc4,0,"profile \'");
  uVar2 = FUN_00393a30(auStack_ec,iVar1 + 0x4f,iVar1,param_3);
  iVar1 = FUN_00393a30(auStack_ec,0xc4,uVar2,&DAT_004149a4);
  uVar7 = param_4 >> 0x18;
  bVar10 = 0x1f < uVar7;
  if (uVar7 != 0x20) {
    bVar10 = 8 < uVar7 - 0x30;
  }
  if ((!bVar10 || (uVar7 == 0x20 || uVar7 - 0x30 == 9)) || ((uVar7 & 0xffffffdf) - 0x41 < 0x1a)) {
    uVar5 = (undefined1)(param_4 >> 0x10);
    uVar6 = param_4 >> 0x10 & 0xff;
    bVar10 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar10 = 8 < uVar6 - 0x30;
    }
    if ((!bVar10 || (uVar6 == 0x20 || uVar6 - 0x30 == 9)) ||
       ((param_4 >> 0x10 & 0xdf) - 0x41 < 0x1a)) {
      uVar9 = (undefined1)(param_4 >> 8);
      uVar4 = param_4 >> 8 & 0xff;
      bVar10 = 0x1f < uVar4;
      if (uVar4 != 0x20) {
        bVar10 = 8 < uVar4 - 0x30;
      }
      if ((!bVar10 || (uVar4 == 0x20 || uVar4 - 0x30 == 9)) || ((param_4 >> 8 & 0xdf) - 0x41 < 0x1a)
         ) {
        uVar8 = param_4 & 0xff;
        bVar10 = 0x1f < uVar8;
        if (uVar8 != 0x20) {
          bVar10 = 8 < uVar8 - 0x30;
        }
        if ((!bVar10 || (uVar8 == 0x20 || uVar8 - 0x30 == 9)) || ((param_4 & 0xdf) - 0x41 < 0x1a)) {
          if (0x5e < uVar7 - 0x20) {
            uVar7 = 0x3f;
          }
          if (0x5e < uVar6 - 0x20) {
            uVar5 = 0x3f;
          }
          if (0x5e < uVar4 - 0x20) {
            uVar9 = 0x3f;
          }
          if (0x5e < uVar8 - 0x20) {
            param_4 = 0x3f;
          }
          auStack_ec[iVar1] = 0x27;
          iVar3 = iVar1 + 8;
          auStack_ec[iVar1 + 1] = (char)uVar7;
          auStack_ec[iVar1 + 2] = uVar5;
          auStack_ec[iVar1 + 3] = uVar9;
          auStack_ec[iVar1 + 4] = (char)param_4;
          auStack_ec[iVar1 + 5] = 0x27;
          auStack_ec[iVar1 + 6] = 0x3a;
          auStack_ec[iVar1 + 7] = 0x20;
          goto LAB_0038fc26;
        }
      }
    }
  }
  uVar2 = FUN_00393a70(auStack_104,auStack_ec,3,param_4);
  uVar2 = FUN_00393a30(auStack_ec,0xc4,iVar1,uVar2);
  iVar3 = FUN_00393a30(auStack_ec,0xc4,uVar2,&DAT_004149a8);
LAB_0038fc26:
  FUN_00393a30(auStack_ec,0xc4,iVar3,param_5);
  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  FUN_00393f04(param_1,auStack_ec,uVar2);
  return 0;
}

