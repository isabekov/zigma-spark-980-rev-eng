// rea decompile_all
// name: FUN_002fec9c
// address: 0x2fec9c
// body: available
// range: 0x2fec9c-0x2feddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fec9c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  char **local_c4;
  undefined4 local_c0;
  char *apcStack_bc [4];
  undefined4 *local_ac [2];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  uint local_98;
  char *local_94;
  int local_90;
  
  if ((param_3 & 7) < 5) {
    FUN_002f8620(local_dc,"Some collection type: CV_NODE_SEQ or CV_NODE_MAP must be specified");
    FUN_002f8620(&local_c4,"icvXMLStartWriteStruct");
    FUN_002f8620(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&local_94,0xfffffffb,local_dc,&local_c4,local_ac,0x960);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != &local_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4 != apcStack_bc) {
      operator_delete(local_c4);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  local_c4 = &local_94;
  iVar1 = 0;
  if (param_4 != 0) {
    iVar1 = 2;
    local_94 = "type_id";
    local_90 = param_4;
  }
  local_c0 = 0;
  (&local_94)[iVar1] = (char *)0x0;
  FUN_002fe698(param_1,param_2,1,local_c4,0);
  local_a4 = *(undefined4 *)(param_1 + 0x30);
  uStack_a0 = *(undefined4 *)(param_1 + 0x34);
  local_9c = *(undefined4 *)(param_1 + 0x28);
  local_98 = *(uint *)(param_1 + 0x2c) & 0xffffffdf;
  FUN_002da154(*(undefined4 *)(param_1 + 0x18),local_ac);
  FUN_002de74c(*(undefined4 *)(param_1 + 0x24),local_ac);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
  if (-1 < (int)(param_3 << 0x1c)) {
    FUN_002f8acc(param_1);
  }
  *(uint *)(param_1 + 0x2c) = param_3 & 0xf | 0x20;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  FUN_002da748(&local_e8,*(undefined4 *)(param_1 + 0x18),param_2,0xffffffff);
  *(undefined4 *)(param_1 + 0x30) = local_e8;
  *(undefined4 *)(param_1 + 0x34) = uStack_e4;
  return;
}

