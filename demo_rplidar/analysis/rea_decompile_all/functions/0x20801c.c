// rea decompile_all
// name: FUN_0020801c
// address: 0x20801c
// body: available
// range: 0x20801c-0x208193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020801c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  void *pvVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 local_2f;
  
  local_100 = *(undefined4 *)(param_1 + 0x10);
  uStack_fc = *(undefined4 *)(param_1 + 0x14);
  uStack_f8 = *(undefined4 *)(param_1 + 0x18);
  uStack_f4 = *(undefined4 *)(param_1 + 0x1c);
  local_f0 = *(undefined4 *)(param_1 + 0x20);
  uStack_ec = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(param_2 + 0x98) = 1;
  local_e0 = *(undefined4 *)(param_1 + 0x30);
  uStack_dc = *(undefined4 *)(param_1 + 0x34);
  uStack_d8 = *(undefined4 *)(param_1 + 0x38);
  uStack_d4 = *(undefined4 *)(param_1 + 0x3c);
  local_d0 = *(undefined4 *)(param_1 + 0x40);
  uStack_cc = *(undefined4 *)(param_1 + 0x44);
  uStack_c8 = *(undefined4 *)(param_1 + 0x48);
  uStack_c4 = *(undefined4 *)(param_1 + 0x4c);
  FUN_00219bdc(&local_b0,&local_100);
  uVar5 = *(undefined4 *)(param_1 + 0x50);
  uVar1 = *(undefined1 *)(param_1 + 0x54);
  *(undefined4 *)(param_2 + 8) = local_b0;
  *(undefined4 *)(param_2 + 0xc) = uStack_ac;
  *(undefined4 *)(param_2 + 0x10) = uStack_a8;
  *(undefined4 *)(param_2 + 0x14) = uStack_a4;
  *(undefined4 *)(param_2 + 0x18) = local_a0;
  *(undefined4 *)(param_2 + 0x1c) = uStack_9c;
  *(undefined4 *)(param_2 + 0x20) = uStack_98;
  *(undefined4 *)(param_2 + 0x24) = uStack_94;
  *(undefined4 *)(param_2 + 0x28) = local_90;
  *(undefined4 *)(param_2 + 0x2c) = uStack_8c;
  *(undefined4 *)(param_2 + 0x30) = uStack_88;
  *(undefined4 *)(param_2 + 0x34) = uStack_84;
  *(undefined4 *)(param_2 + 0x38) = local_80;
  *(undefined4 *)(param_2 + 0x3c) = uStack_7c;
  *(undefined4 *)(param_2 + 0x90) = uVar5;
  *(undefined1 *)(param_2 + 0x94) = uVar1;
  if (param_3 != 0) {
    if (*(int **)(param_1 + 0x58) == (int *)0x0) {
      FUN_002524a8(&local_78,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                   ,0x58);
      poVar3 = (ostream *)FUN_0024ffcc(&local_78);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"Check failed: grid_ ",0x14);
      do {
        FUN_002524ee(&local_78);
      } while( true );
    }
    iVar4 = **(int **)(param_1 + 0x58);
    *(undefined1 *)(param_2 + 0x95) = 1;
    (**(code **)(iVar4 + 0x18))(&local_78);
    pvVar2 = local_58;
    pvVar6 = *(void **)(param_2 + 0x60);
    *(undefined4 *)(param_2 + 0x40) = local_78;
    *(undefined4 *)(param_2 + 0x44) = uStack_74;
    *(undefined4 *)(param_2 + 0x48) = uStack_70;
    *(undefined4 *)(param_2 + 0x4c) = uStack_6c;
    local_58 = (void *)0x0;
    *(undefined4 *)(param_2 + 0x50) = local_68;
    *(undefined4 *)(param_2 + 0x54) = uStack_64;
    *(undefined4 *)(param_2 + 0x58) = uStack_60;
    *(undefined4 *)(param_2 + 0x5c) = uStack_5c;
    *(void **)(param_2 + 0x60) = pvVar2;
    *(undefined4 *)(param_2 + 100) = local_54;
    *(undefined4 *)(param_2 + 0x68) = local_50;
    local_54 = 0;
    local_50 = 0;
    if (pvVar6 == (void *)0x0) {
      *(undefined4 *)(param_2 + 0x6c) = local_4c;
      *(undefined4 *)(param_2 + 0x70) = uStack_48;
      *(undefined4 *)(param_2 + 0x74) = uStack_44;
      *(undefined4 *)(param_2 + 0x78) = uStack_40;
      *(undefined4 *)(param_2 + 0x80) = local_38;
      *(undefined4 *)(param_2 + 0x84) = local_34;
      *(undefined1 *)(param_2 + 0x88) = local_30;
      *(undefined1 *)(param_2 + 0x89) = local_2f;
      return;
    }
    operator_delete(pvVar6);
    *(undefined4 *)(param_2 + 0x6c) = local_4c;
    *(undefined4 *)(param_2 + 0x70) = uStack_48;
    *(undefined4 *)(param_2 + 0x74) = uStack_44;
    *(undefined4 *)(param_2 + 0x78) = uStack_40;
    *(undefined4 *)(param_2 + 0x80) = local_38;
    *(undefined4 *)(param_2 + 0x84) = local_34;
    *(undefined1 *)(param_2 + 0x88) = local_30;
    *(undefined1 *)(param_2 + 0x89) = local_2f;
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
    }
  }
  return;
}

