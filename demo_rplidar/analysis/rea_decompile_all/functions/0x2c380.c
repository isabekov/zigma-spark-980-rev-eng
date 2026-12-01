// rea decompile_all
// name: FUN_0002c380
// address: 0x2c380
// body: available
// range: 0x2c380-0x2c583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002c380(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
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
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_00028830_1_0045f448;
  std::ios_base::ios_base((ios_base *)(param_1 + 0x3281));
  param_1[0x329d] = 0;
  *(undefined1 *)(param_1 + 0x329e) = 0;
  *(undefined1 *)((int)param_1 + 0xca79) = 0;
  param_1[0x329f] = 0;
  param_1[0x32a0] = 0;
  param_1[0x32a1] = 0;
  param_1[0x32a2] = 0;
  param_1[0xb] = &DAT_00463ba4;
  param_1[0x3281] = &DAT_00463bb8;
  std::ios::init((streambuf *)(param_1 + 0x3281));
  param_1[0xb] = &DAT_00463bcc;
  param_1[0x3281] = &DAT_00463be0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0xc));
  std::ios::init((streambuf *)(*(int *)(param_1[0xb] + -0xc) + (int)(param_1 + 0xb)));
  param_1[0xb] = &DAT_0045f3dc;
  param_1[0x3281] = &DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x2e));
  param_1[0x50] = param_1 + 0x52;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x2e] = &PTR_LAB_00027b88_1_00463b20;
  param_1[0x2156] = 0;
  param_1[0xb] = &DAT_0045f424;
  param_1[0x3281] = &DAT_0045f438;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x2157));
  param_1[0x2179] = param_1 + 0x217b;
  param_1[0x2157] = &PTR_LAB_00027be4_1_00463b60;
  param_1[0x217a] = 0;
  *(undefined1 *)(param_1 + 0x217b) = 0;
  param_1[0x217f] = 0xffffffff;
  param_1[0x3280] = 0;
  param_1[0x32a3] = 0;
  *(undefined1 *)(param_1 + 0x32a4) = 0;
  param_1[0x32a5] = 0;
  param_1[0x32a6] = 0;
  param_1[0x32a7] = 0;
  param_1[0x32a8] = 0;
  param_1[0x32a9] = 0;
  param_1[0x32aa] = 0;
  param_1[0x32ab] = 0;
  param_1[0x32ac] = 0;
  param_1[0x32ad] = 0;
  param_1[0x32ae] = 0;
  param_1[0x32af] = 0;
  param_1[0x32b0] = 0;
  param_1[0x32b1] = 0;
  param_1[0x32b2] = 0;
  param_1[0x32b3] = 0;
  iVar1 = FUN_0004be1c();
  if (iVar1 != 0) {
    FUN_0004d808(local_50);
    FUN_0004bec4(local_38);
    FUN_0002c208(local_68,local_50,local_38);
    puVar2 = (undefined4 *)std::__cxx11::string::append((char *)local_68);
    puVar3 = puVar2 + 2;
    local_80 = (undefined4 *)*puVar2;
    if (local_80 == puVar3) {
      local_78 = *puVar3;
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
    *puVar2 = puVar3;
    puVar2[1] = 0;
    FUN_001903a0(param_1 + 0xb,&local_80,0x34);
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
      return param_1;
    }
  }
  return param_1;
}

