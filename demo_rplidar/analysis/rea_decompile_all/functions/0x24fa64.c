// rea decompile_all
// name: FUN_0024fa64
// address: 0x24fa64
// body: available
// range: 0x24fa64-0x24ff0d inclusive
// range: 0x24ff28-0x24ff2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0024fcd8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0024fa64(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  ostream *poVar4;
  uint uVar5;
  char *__s1;
  int iVar6;
  int *piVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined4 extraout_s1;
  double dVar9;
  char acStack_b8 [128];
  string asStack_38 [24];
  undefined1 auStack_20 [4];
  int local_1c;
  double local_18;
  
  *param_1 = 0;
  if ((param_4 == 3) && (DAT_00471180 == '\x01')) {
    FUN_002531b4(auStack_20,&DAT_004d6d08);
    if (DAT_00471188 == '\0') {
      param_1[1] = &DAT_004e59fc;
      *(undefined **)(param_1[1] + 8) = &DAT_004de2f0;
      *(undefined **)(param_1[1] + 0x10) = &DAT_004e58d8;
      *(undefined1 *)(param_1[1] + 0x6d) = 0;
    }
    else {
      DAT_00471188 = '\0';
      param_1[1] = &DAT_004e598c;
      *(undefined **)(param_1[1] + 8) = &DAT_004d6dbc;
      *(undefined **)(param_1[1] + 0x10) = &DAT_004e5824;
      *(undefined1 *)(param_1[1] + 0x6d) = 1;
    }
    *(undefined4 *)(param_1[1] + 0xc) = 0;
    FUN_002531d8(auStack_20);
  }
  else {
    pvVar2 = operator_new(0x70);
    FUN_002535be(pvVar2);
    *param_1 = pvVar2;
    param_1[1] = *param_1;
    iVar6 = param_1[1];
    pvVar2 = operator_new__(0x7531);
    *(void **)(iVar6 + 4) = pvVar2;
    *(undefined4 *)(param_1[1] + 8) = *(undefined4 *)(param_1[1] + 4);
    pvVar2 = operator_new(0xb4);
    FUN_00253390(pvVar2,*(undefined4 *)(param_1[1] + 8),30000,0);
    *(void **)(param_1[1] + 0xc) = pvVar2;
    *(undefined4 *)(param_1[1] + 0x10) = *(undefined4 *)(param_1[1] + 0xc);
    *(undefined1 *)(param_1[1] + 0x6d) = 0;
  }
  piVar3 = (int *)FUN_0024ffcc(param_1);
  std::ios::fill((char)piVar3 + (char)*(undefined4 *)(*piVar3 + -0xc));
  piVar7 = (int *)param_1[1];
  piVar3 = __errno_location();
  *piVar7 = *piVar3;
  *(char *)(param_1[1] + 0x14) = (char)param_4;
  *(int *)(param_1[1] + 0x18) = param_3;
  iVar6 = param_1[1];
  *(undefined4 *)(iVar6 + 0x1c) = param_5;
  *(undefined4 *)(iVar6 + 0x20) = param_6;
  *(undefined4 *)(param_1[1] + 0x24) = 0;
  *(undefined4 *)(param_1[1] + 0x24) = 0;
  uVar8 = FUN_00255f2c();
  local_18 = (double)CONCAT44(extraout_s1,uVar8);
  *(int *)(param_1[1] + 0x28) = (int)(longlong)local_18;
  localtime_r((time_t *)(param_1[1] + 0x28),(tm *)(param_1[1] + 0x2c));
  dVar9 = (double)VectorSignedToFloat(*(undefined4 *)(param_1[1] + 0x28),
                                      (byte)(in_fpscr >> 0x16) & 3);
  local_1c = (int)(longlong)((local_18 - dVar9) * 1000000.0);
  FUN_00255180(param_1[1] + 0x2c,local_1c);
  *(int *)(param_1[1] + 0x4c) = -local_1c;
  *(undefined4 *)(param_1[1] + 0x5c) = 0;
  *(undefined4 *)(param_1[1] + 0x60) = 0;
  iVar6 = param_1[1];
  uVar8 = FUN_00255ff8(param_2);
  *(undefined4 *)(iVar6 + 100) = uVar8;
  *(undefined4 *)(param_1[1] + 0x68) = param_2;
  *(undefined1 *)(param_1[1] + 0x6c) = 0;
  if ((DAT_004d6bad != '\0') && (param_3 != -1)) {
    poVar4 = (ostream *)FUN_0024ffcc(param_1);
    std::operator<<(poVar4,*(&PTR_DAT_004627f8)[param_4]);
    uVar8 = FUN_002535a8(2);
    poVar4 = std::operator<<(uVar8,uVar8);
    std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x3c) + 1);
    uVar8 = FUN_002535a8(2);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x38));
    std::operator<<(poVar4,' ');
    uVar8 = FUN_002535a8(2);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x34));
    std::operator<<(poVar4,':');
    uVar8 = FUN_002535a8(2);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x30));
    std::operator<<(poVar4,':');
    uVar8 = FUN_002535a8(2);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x2c));
    std::operator<<(poVar4,".");
    uVar8 = FUN_002535a8(6);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_1c);
    std::operator<<(poVar4,' ');
    uVar8 = FUN_00254362(0x20);
    std::operator<<(uVar8,uVar8);
    uVar8 = FUN_002535a8(5);
    poVar4 = std::operator<<(uVar8,uVar8);
    uVar5 = FUN_00255fb0();
    std::ostream::operator<<(poVar4,uVar5);
    uVar8 = FUN_00254362(0x30);
    poVar4 = std::operator<<(uVar8,uVar8);
    poVar4 = std::operator<<(poVar4,' ');
    poVar4 = std::operator<<(poVar4,*(char **)(param_1[1] + 100));
    poVar4 = std::operator<<(poVar4,':');
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1[1] + 0x18));
    std::operator<<(poVar4,"] ");
  }
  iVar6 = param_1[1];
  uVar8 = FUN_00253490(*(undefined4 *)(param_1[1] + 0x10));
  *(undefined4 *)(iVar6 + 0x58) = uVar8;
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 != '\x01') {
    snprintf(acStack_b8,0x80,"%s:%d",*(char **)(param_1[1] + 100),param_3);
    __s1 = (char *)std::__cxx11::string::c_str();
    iVar6 = strcmp(__s1,acStack_b8);
    if (iVar6 == 0) {
      std::__cxx11::string::string(asStack_38);
      FUN_00256094(asStack_38);
      poVar4 = (ostream *)FUN_0024ffcc(param_1);
      poVar4 = std::operator<<(poVar4," (stacktrace:\n");
      poVar4 = std::operator<<(poVar4,asStack_38);
      std::operator<<(poVar4,") ");
      std::__cxx11::string::~string(asStack_38);
    }
  }
  return;
}

