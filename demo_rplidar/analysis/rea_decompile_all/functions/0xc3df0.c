// rea decompile_all
// name: FUN_000c3df0
// address: 0xc3df0
// body: available
// range: 0xc3df0-0xc3eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000c3df0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  ostream *poVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s10;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_000aebd0(param_1,param_4 + 0xc);
  uVar2 = FUN_000b6324(extraout_s10,extraout_s0,iVar1 + 0xbc8,
                       (*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0xc) >> 2) * -0x55555555,
                       param_5);
  *(uint *)(param_1 + 0xbfc) = uVar2;
  if ((int)(uVar2 << 0x1e) < 0) {
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xf33);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_28);
    std::operator<<(poVar3,"CheckWrongMap: save map aggressively");
    FUN_0024ff84(auStack_28);
    FUN_000c3d1c(param_1,param_2,param_3,param_5);
    uVar2 = *(uint *)(param_1 + 0xbfc);
  }
  uVar2 = uVar2 & 4;
  if (uVar2 != 0) {
    uVar4 = param_5[1];
    *(undefined4 *)(param_1 + 0xc00) = *param_5;
    *(undefined4 *)(param_1 + 0xc04) = uVar4;
    *(undefined4 *)(param_1 + 0xc08) = 1;
  }
  if (*(char *)(param_1 + 0xbe0) != '\0') {
    uVar5 = *(int *)(param_1 + 0xbec) + (uint)(0xffb3b4bf < *(uint *)(param_1 + 0xbe8));
    bVar6 = (uint)param_5[1] <= uVar5;
    if (uVar5 == param_5[1]) {
      bVar6 = (undefined *)*param_5 <= &DAT_004c4b40 + *(uint *)(param_1 + 0xbe8);
    }
    if (!bVar6) {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0xf3d);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_28);
      std::operator<<(poVar3,"CheckWrongMap: reset after warning timeout");
      FUN_0024ff84(auStack_28);
      FUN_000b8aec(param_1);
      uVar2 = *(uint *)(param_1 + 0xbfc) & 4;
    }
  }
  return uVar2 != 0;
}

