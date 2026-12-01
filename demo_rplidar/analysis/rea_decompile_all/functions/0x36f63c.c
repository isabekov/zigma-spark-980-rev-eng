// rea decompile_all
// name: FUN_0036f63c
// address: 0x36f63c
// body: available
// range: 0x36f63c-0x36f7dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036f63c(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_100;
  int local_fc;
  int local_f8;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  int *local_c4;
  int local_c0;
  int local_bc [4];
  char *local_ac;
  undefined4 local_a8;
  char local_a4 [4];
  char acStack_a0 [4];
  char acStack_9c [4];
  undefined2 local_98;
  undefined1 local_96;
  undefined1 auStack_94 [112];
  
  iVar3 = *param_5;
  if (param_3 < param_4) {
    local_f8 = 1;
    local_fc = *(int *)(iVar3 + 8);
  }
  else {
    local_fc = *(int *)(iVar3 + 8);
    if (param_3 == param_4) {
      return;
    }
    local_f8 = -1;
  }
  while( true ) {
    local_100 = param_3 + local_f8;
    iVar4 = *(int *)(param_1 + *(int *)(param_2 + local_f8 * -4 + local_100 * 4) * 4);
    while (uVar2 = iVar4 - *(int *)(iVar3 + 0x10) >> 3, *(uint *)(iVar3 + 0xc) <= uVar2) {
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == *param_5) {
        local_e4 = 0x18;
        local_a4[0] = 'I';
        local_a4[1] = 'n';
        local_a4[2] = 't';
        local_a4[3] = 'e';
        acStack_a0[0] = 'r';
        acStack_a0[1] = 'n';
        acStack_a0[2] = 'a';
        acStack_a0[3] = 'l';
        acStack_9c[0] = ' ';
        acStack_9c[1] = 'e';
        acStack_9c[2] = 'r';
        acStack_9c[3] = 'r';
        local_98 = 0x726f;
        local_96 = 0;
        local_a8 = 0xe;
        local_c4 = local_bc;
        local_ac = local_a4;
        local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
        local_c4[3] = 0x50657469;
        local_bc[0] = local_e4;
        *local_c4 = 0x43766369;
        local_c4[1] = 0x41636c61;
        local_c4[5] = 0x73656369;
        local_c4[2] = 0x7257646e;
        local_c4[4] = 0x646e4974;
        local_c0 = local_e4;
        *(char *)((int)local_c4 + local_e4) = '\0';
        local_e0 = 0x66;
        local_dc = local_d4;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_e0);
        local_d4[0] = local_e0;
        memcpy(local_dc,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/convhull.cpp"
               ,0x66);
        local_d8 = local_e0;
        *(undefined1 *)((int)local_dc + local_e0) = 0;
        FUN_002bfcc8(auStack_94,0xfffffffe,&local_ac,&local_c4,&local_dc,0xd5);
        FUN_002c01e0(auStack_94);
        FUN_002bfaa0(auStack_94);
        if (local_dc != local_d4) {
          operator_delete(local_dc);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
    piVar1 = *(int **)(param_6 + 0xc);
    if (*(int **)(param_6 + 0x14) <= piVar1) {
      FUN_002de618(param_6);
      piVar1 = *(int **)(param_6 + 0xc);
    }
    *piVar1 = (iVar3 - local_fc) + uVar2;
    *(int *)(param_6 + 0xc) = *(int *)(param_6 + 0xc) + 4;
    if (param_4 == local_100) break;
    iVar3 = *param_5;
    param_3 = local_100;
  }
  return;
}

