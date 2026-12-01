// rea decompile_all
// name: FUN_000b4824
// address: 0xb4824
// body: available
// range: 0xb4824-0xb4935 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b4824(undefined4 param_1,void *param_2,byte param_3)

{
  ostream *this;
  int iVar1;
  void *pvVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined **local_150 [24];
  int local_f0;
  int local_ec;
  undefined1 auStack_b0 [120];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_0024f8a8(auStack_b0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x730);
  this = (ostream *)FUN_0024ffcc(auStack_b0);
  std::__ostream_insert<char,std::char_traits<char>>
            (this,"Relocation::ClearCleanInfoInGridMap(),size=",0x2b);
  iVar1 = FUN_00205c38(param_2);
  std::ostream::operator<<(this,iVar1);
  FUN_0024ff84(auStack_b0);
  iVar1 = FUN_00205c38(param_2);
  if (0 < iVar1) {
    FUN_00206ce8(local_150,param_2);
    if (local_f0 != local_ec) {
      uVar4 = 0;
      do {
        bVar3 = *(byte *)(local_f0 + uVar4);
        bVar5 = (bVar3 & param_3) != 0;
        if (bVar5) {
          bVar3 = ~param_3 & bVar3;
        }
        if (bVar5) {
          *(byte *)(local_f0 + uVar4) = bVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(local_ec - local_f0));
    }
    FUN_00206a08(auStack_b0,local_150);
    memcpy(param_2,auStack_b0,0x78);
    pvVar2 = *(void **)((int)param_2 + 0x78);
    *(undefined4 *)((int)param_2 + 0x78) = local_38;
    *(undefined4 *)((int)param_2 + 0x7c) = local_34;
    *(undefined4 *)((int)param_2 + 0x80) = local_30;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    pvVar2 = *(void **)((int)param_2 + 0x84);
    *(undefined4 *)((int)param_2 + 0x84) = local_2c;
    *(undefined4 *)((int)param_2 + 0x88) = local_28;
    *(undefined4 *)((int)param_2 + 0x8c) = local_24;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    FUN_0002a948(auStack_b0);
    local_150[0] = &PTR_LAB_00206afc_1_004649e4;
    FUN_0006e3b0(local_150);
  }
  return;
}

