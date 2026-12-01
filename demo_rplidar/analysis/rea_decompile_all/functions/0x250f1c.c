// rea decompile_all
// name: FUN_00250f1c
// address: 0x250f1c
// body: available
// range: 0x250f1c-0x251223 inclusive
// range: 0x251286-0x251291 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00250f1c(char *param_1,char *param_2,char *param_3,char param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  char *__command;
  size_t __n;
  int *piVar5;
  uint unaff_r8;
  char acStack_104 [100];
  string asStack_a0 [24];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [8];
  string asStack_7c [24];
  string asStack_64 [24];
  string asStack_4c [24];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [11];
  byte local_21;
  FILE *local_20;
  undefined4 local_1c;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if (param_4 == '\0') {
      fprintf(stderr,"Trying to send TITLE: %s BODY: %s to %s\n",param_2,param_3,param_1);
    }
    else {
      local_1c = 1;
      if ((*DAT_00471190 < 1) ||
         ((DAT_00471190 == &DAT_00471194 &&
          (iVar3 = FUN_00255984(&DAT_00471190,&DAT_004e67f8,"../src/logging.cc",1), iVar3 == 0)))) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      if (!(bool)(bVar1 ^ 1)) {
        FUN_002534ac(auStack_88);
        FUN_0024f8a8(auStack_84,"../src/logging.cc",0x694);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_84);
        poVar4 = std::operator<<(poVar4,"Trying to send TITLE:");
        poVar4 = std::operator<<(poVar4,param_2);
        poVar4 = std::operator<<(poVar4," BODY:");
        poVar4 = std::operator<<(poVar4,param_3);
        poVar4 = std::operator<<(poVar4," to ");
        poVar4 = std::operator<<(poVar4,param_1);
        FUN_002534c2(auStack_88,poVar4);
        FUN_0024ff84(auStack_84);
      }
    }
    FUN_00069ad0(asStack_4c,&DAT_004d6bd0,&DAT_003ec238);
    FUN_00254190(asStack_64,asStack_4c,param_2);
    FUN_00254190(asStack_7c,asStack_64,&DAT_003ec240);
    FUN_00254190(asStack_a0,asStack_7c,param_1);
    std::__cxx11::string::~string(asStack_7c);
    std::__cxx11::string::~string(asStack_64);
    std::__cxx11::string::~string(asStack_4c);
    __command = (char *)std::__cxx11::string::c_str();
    local_20 = popen(__command,"w");
    if (local_20 == (FILE *)0x0) {
      if (param_4 == '\0') {
        fprintf(stderr,"Unable to send mail to %s\n",param_1);
      }
      else {
        FUN_0024f8f4(auStack_2c,"../src/logging.cc",0x6b1,2);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_2c);
        poVar4 = std::operator<<(poVar4,"Unable to send mail to ");
        std::operator<<(poVar4,param_1);
        FUN_0024ff84(auStack_2c);
      }
      bVar2 = true;
    }
    else {
      if (param_3 != (char *)0x0) {
        __n = strlen(param_3);
        fwrite(param_3,1,__n,local_20);
      }
      iVar3 = pclose(local_20);
      local_21 = iVar3 != -1;
      if (!(bool)local_21) {
        if (param_4 == '\0') {
          piVar5 = __errno_location();
          FUN_002523f8(*piVar5,acStack_104,100);
          fprintf(stderr,"Problems sending mail to %s: %s\n",param_1,acStack_104);
        }
        else {
          piVar5 = __errno_location();
          FUN_002523f8(*piVar5,acStack_104,100);
          FUN_0024f8f4(auStack_34,"../src/logging.cc",0x6a7,2);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_34);
          poVar4 = std::operator<<(poVar4,"Problems sending mail to ");
          poVar4 = std::operator<<(poVar4,param_1);
          poVar4 = std::operator<<(poVar4,": ");
          std::operator<<(poVar4,acStack_104);
          FUN_0024ff84(auStack_34);
        }
      }
      unaff_r8 = (uint)local_21;
      bVar2 = false;
    }
    std::__cxx11::string::~string(asStack_a0);
    if (!bVar2) {
      return unaff_r8;
    }
  }
  return 0;
}

