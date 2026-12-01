// rea decompile_all
// name: FUN_0002c654
// address: 0x2c654
// body: available
// range: 0x2c654-0x2c8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002c654(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_004818d8 & 1;
  if (((DAT_004818d8 & 1) != 0) || (iVar1 = __cxa_guard_acquire(&DAT_004818d8), iVar1 == 0)) {
    return &DAT_004818e0;
  }
  DAT_004818f0 = 0;
  DAT_004818f4 = 0;
  DAT_004818e0 = &PTR_FUN_00028830_1_0045f448;
  DAT_004818f8 = uVar3;
  DAT_00481904 = uVar3;
  std::ios_base::ios_base((ios_base *)&DAT_0048e2e4);
  DAT_0048e358 = (undefined1)uVar3;
  DAT_0048190c = &DAT_00463ba4;
  DAT_0048e2e4 = &DAT_00463bb8;
  DAT_0048e354 = uVar3;
  DAT_0048e359 = DAT_0048e358;
  DAT_0048e35c = uVar3;
  DAT_0048e360 = uVar3;
  DAT_0048e364 = uVar3;
  DAT_0048e368 = uVar3;
  std::ios::init((streambuf *)&DAT_0048e2e4);
  DAT_0048190c = &DAT_00463bcc;
  DAT_0048e2e4 = &DAT_00463be0;
  std::filebuf::filebuf((filebuf *)&DAT_00481910);
  std::ios::init((streambuf *)((int)&DAT_0048190c + *(int *)(DAT_0048190c + -0xc)));
  DAT_0048190c = &DAT_0045f3dc;
  DAT_0048e2e4 = &DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)&DAT_00481998);
  DAT_00481a20 = &DAT_00481a28;
  DAT_00481a24 = 0;
  DAT_00481a28 = 0;
  DAT_00489e38 = 0;
  DAT_00481998 = &PTR_LAB_00027b88_1_00463b20;
  DAT_0048190c = &DAT_0045f424;
  DAT_0048e2e4 = &DAT_0045f438;
  std::filebuf::filebuf((filebuf *)&DAT_00489e3c);
  DAT_0048e2e0 = 0;
  DAT_00489ec8 = 0;
  DAT_00489e3c = &PTR_LAB_00027be4_1_00463b60;
  DAT_0048e374 = 0;
  DAT_0048e388 = 0;
  DAT_0048e384 = 0;
  DAT_00489ecc = 0;
  DAT_0048e398 = 0;
  DAT_0048e380 = 0;
  DAT_0048e37c = 0;
  DAT_0048e36c = 0;
  DAT_0048e378 = 0;
  DAT_0048e38c = 0;
  DAT_0048e370 = 0;
  DAT_0048e390 = 0;
  DAT_00489ec4 = &DAT_00489ecc;
  DAT_0048e394 = 0;
  DAT_0048e39c = 0;
  DAT_0048e3a0 = 0;
  DAT_0048e3a4 = 0;
  DAT_0048e3a8 = 0;
  DAT_0048e3ac = 0;
  DAT_00489edc = 0xffffffff;
  iVar1 = FUN_0004be1c();
  if (iVar1 != 0) {
    FUN_0004d808(local_50);
    FUN_0004bec4(local_38);
    FUN_0002c208(local_68,local_50,local_38);
    puVar2 = (undefined4 *)std::__cxx11::string::append((char *)local_68);
    puVar4 = puVar2 + 2;
    local_80 = (undefined4 *)*puVar2;
    if (local_80 == puVar4) {
      local_78 = *puVar4;
      uStack_74 = puVar2[3];
      uStack_70 = puVar2[4];
      uStack_6c = puVar2[5];
      local_80 = &local_78;
    }
    else {
      local_78 = puVar2[2];
    }
    local_7c = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *puVar2 = puVar4;
    FUN_001903a0(&DAT_0048190c,&local_80,0x34);
    if (local_80 != &local_78) {
      operator_delete(local_80);
    }
    if (local_68[0] != auStack_60) {
      operator_delete(local_68[0]);
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  DAT_0048e3b0 = 0;
  DAT_004818e0 = &PTR_LAB_000282d4_1_0045f468;
  __cxa_guard_release(&DAT_004818d8);
  __aeabi_atexit(&DAT_004818e0,&LAB_000282d4_1,&DAT_004687e8);
  return &DAT_004818e0;
}

