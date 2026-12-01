// rea decompile_all
// name: FUN_002fd154
// address: 0x2fd154
// body: available
// range: 0x2fd154-0x2fd301 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd154(int *param_1,undefined4 param_2)

{
  undefined4 local_ec;
  int local_e8;
  int *local_e4;
  int local_e0;
  int local_dc [4];
  char *local_cc;
  undefined4 local_c8;
  char local_c4 [16];
  int *local_b4;
  int local_b0;
  int local_ac [4];
  int local_9c [28];
  
  if (param_1 == (int *)0x0) {
    local_ec = 0xffffffe5;
  }
  else {
    if (*param_1 == 0x4c4d4159) goto LAB_002fd26c;
    local_ec = 0xfffffffb;
  }
  local_9c[0] = 0x1f;
  local_e4 = local_dc;
  local_e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_e4,(uint)local_9c);
  local_dc[0] = local_9c[0];
  *local_e4 = 0x61766e49;
  local_e4[1] = 0x2064696c;
  local_e4[2] = 0x6e696f70;
  local_e4[3] = 0x20726574;
  local_e4[4] = 0x66206f74;
  local_e4[5] = 0x20656c69;
  local_e4[6] = 0x726f7473;
  *(undefined2 *)(local_e4 + 7) = 0x6761;
  *(char *)((int)local_e4 + 0x1e) = 'e';
  local_e0 = local_9c[0];
  *(char *)((int)local_e4 + local_9c[0]) = '\0';
  builtin_strncpy(local_c4,"cvWriteReal",0xc);
  local_e8 = 0x66;
  local_c8 = 0xb;
  local_cc = local_c4;
  local_b4 = local_ac;
  local_b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)&local_e8);
  local_ac[0] = local_e8;
  memcpy(local_b4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
         ,0x66);
  local_b0 = local_e8;
  *(undefined1 *)((int)local_b4 + local_e8) = 0;
  FUN_002bfcc8(local_9c,local_ec,&local_e4,&local_cc,&local_b4,0xbad);
  FUN_002c01e0(local_9c);
  FUN_002bfaa0(local_9c);
  if (local_b4 != local_ac) {
    operator_delete(local_b4);
  }
  if (local_cc != local_c4) {
    operator_delete(local_cc);
  }
  if (local_e4 != local_dc) {
    operator_delete(local_e4);
  }
LAB_002fd26c:
  if (param_1[2] == 0) {
    FUN_002f8620(&local_e4,"The file storage is opened for reading");
    FUN_002f8620(&local_cc,"cvWriteReal");
    FUN_002f8620(&local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_9c,0xfffffffe,&local_e4,&local_cc,&local_b4,0xbad);
    FUN_002c01e0(local_9c);
    FUN_002bfaa0(local_9c);
    if (local_b4 != local_ac) {
      operator_delete(local_b4);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
  }
  (*(code *)param_1[0x3c])(param_1,param_2);
  return;
}

