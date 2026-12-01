// rea decompile_all
// name: thunk_FUN_002d9bd4
// address: 0x2d9d14
// body: available
// range: 0x2d9d14-0x2d9d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_002d9bd4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int aiStack_d4 [4];
  char *pcStack_c4;
  undefined4 uStack_c0;
  char acStack_bc [16];
  int *piStack_ac;
  int iStack_a8;
  int aiStack_a4 [4];
  int aiStack_94 [28];
  
  aiStack_94[0] = 0x2e;
  piStack_dc = aiStack_d4;
  piStack_dc = (int *)std::__cxx11::string::_M_create((uint *)&piStack_dc,(uint)aiStack_94);
  aiStack_d4[0] = aiStack_94[0];
  piVar1 = piStack_dc;
  piVar6 = (int *)"The library is compiled without OpenGL support";
  do {
    piVar5 = piVar1;
    iVar2 = piVar6[1];
    iVar3 = piVar6[2];
    iVar4 = piVar6[3];
    bVar7 = piVar6 != (int *)0x40a538;
    *piVar5 = *piVar6;
    piVar5[1] = iVar2;
    piVar5[2] = iVar3;
    piVar5[3] = iVar4;
    piVar1 = piVar5 + 4;
    piVar6 = piVar6 + 4;
  } while (bVar7);
  piVar5[4] = 0x6e65704f;
  piVar5[5] = 0x73204c47;
  piVar5[6] = 0x6f707075;
  *(undefined2 *)(piVar5 + 7) = 0x7472;
  iStack_d8 = aiStack_94[0];
  *(char *)((int)piStack_dc + aiStack_94[0]) = '\0';
  builtin_strncpy(acStack_bc,"throw_nogl",0xb);
  iStack_e0 = 0x69;
  uStack_c0 = 10;
  pcStack_c4 = acStack_bc;
  piStack_ac = aiStack_a4;
  piStack_ac = (int *)std::__cxx11::string::_M_create((uint *)&piStack_ac,(uint)&iStack_e0);
  aiStack_a4[0] = iStack_e0;
  memcpy(piStack_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/opengl_interop.cpp"
         ,0x69);
  iStack_a8 = iStack_e0;
  *(undefined1 *)((int)piStack_ac + iStack_e0) = 0;
  FUN_002bfcc8(aiStack_94,0xffffff26,&piStack_dc,&pcStack_c4,&piStack_ac,0x3f);
  FUN_002c01e0(aiStack_94);
  FUN_002bfaa0(aiStack_94);
  if (piStack_ac != aiStack_a4) {
    operator_delete(piStack_ac);
  }
  if (pcStack_c4 != acStack_bc) {
    operator_delete(pcStack_c4);
  }
  if (piStack_dc != aiStack_d4) {
    operator_delete(piStack_dc);
  }
  return;
}

