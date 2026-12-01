// rea decompile_all
// name: FUN_0002b244
// address: 0x2b244
// body: available
// range: 0x2b244-0x2b679 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002b244(undefined4 *param_1,char *param_2)

{
  int iVar1;
  uint **ppuVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  uint ***pppuVar8;
  undefined4 ***pppuVar9;
  undefined4 local_294;
  undefined4 local_27c;
  undefined4 local_278;
  int local_274;
  undefined4 ***local_258;
  undefined4 local_254;
  uint **local_250 [4];
  undefined4 ***local_240;
  undefined4 local_23c;
  uint **local_238 [4];
  undefined4 ***local_228;
  undefined4 local_224;
  uint **local_220 [4];
  code *local_210;
  int local_20c;
  code *local_208;
  code *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  uint local_1f8;
  undefined4 local_1f4;
  uint local_1f0;
  undefined4 local_1ec;
  locale alStack_1e8 [4];
  undefined4 local_1e4;
  undefined1 *local_1e0;
  undefined4 local_1dc;
  undefined1 local_1d8 [16];
  code *local_1c8 [28];
  int local_158;
  undefined1 local_154;
  undefined1 local_153;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar7 = _hypot;
  pcVar5 = _append;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = _append;
  *(undefined4 *)((int)local_140 + *(int *)(_append + -0xc)) = _hypot;
  local_140[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_140 + *(int *)(pcVar5 + -0xc)));
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar1 = std::filebuf::open((filebuf *)local_138,*param_1,8);
  if (iVar1 == 0) {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),0);
  }
  if (local_9c != 0) goto LAB_0002b54c;
  std::ios_base::ios_base((ios_base *)local_1c8);
  pcVar5 = _pthread_mutexattr_destroy;
  local_154 = 0;
  local_1c8[0] = pwrite;
  local_158 = local_9c;
  local_153 = 0;
  local_150 = local_9c;
  local_14c = local_9c;
  local_148 = local_9c;
  local_144 = local_9c;
  local_210 = _pthread_mutexattr_destroy;
  local_27c = ___throw_bad_alloc;
  *(undefined4 *)((int)&local_210 + *(int *)(_pthread_mutexattr_destroy + -0xc)) =
       ___throw_bad_alloc;
  local_20c = local_9c;
  std::ios::init((streambuf *)((int)&local_210 + *(int *)(pcVar5 + -0xc)));
  iVar1 = __M_insert<long_long>;
  local_208 = (code *)__M_insert<long_long>;
  local_294 = ___throw_bad_function_call;
  iVar3 = *(int *)(__M_insert<long_long> + -0xc);
  *(undefined4 *)((ostream *)&local_208 + iVar3) = ___throw_bad_function_call;
  std::ios::init((streambuf *)((ostream *)&local_208 + iVar3));
  local_274 = _clock;
  local_278 = _strncmp;
  *(undefined4 *)((int)&local_210 + *(int *)(_clock + -0xc)) = _strncmp;
  local_210 = sincosf;
  local_1c8[0] = tcsetattr;
  local_208 = std::streambuf::underflow;
  local_200 = 0;
  local_1fc = 0;
  local_204 = link;
  local_1f8 = 0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = 0;
  std::locale::locale(alStack_1e8);
  local_1dc = 0;
  local_1d8[0] = 0;
  local_204 = std::filebuf::xsgetn;
  local_1e4 = 0x18;
  local_1e0 = local_1d8;
  std::ios::init((streambuf *)local_1c8);
  std::ostream::operator<<((ostream *)&local_208,(streambuf *)local_138);
  local_254 = 0;
  local_250[0] = (uint **)((uint)local_250[0] & 0xffffff00);
  local_258 = local_250;
  if (local_1f0 == 0) {
    std::__cxx11::string::_M_assign((string *)&local_258);
  }
  else {
    if (local_1f8 < local_1f0) {
      pppuVar8 = (uint ***)&local_228;
      pppuVar9 = local_220;
      local_228 = pppuVar9;
      FUN_000274ec(pppuVar8,local_1f4,local_1f0);
      ppuVar2 = local_250[0];
      pppuVar4 = local_258;
      if (local_228 == pppuVar9) {
        std::__cxx11::string::_M_assign((string *)&local_258);
        pppuVar4 = local_228;
      }
      else {
        if (local_258 != local_250) {
          local_258 = local_228;
          local_254 = local_224;
          local_250[0] = local_220[0];
          if (pppuVar4 != (undefined4 ***)0x0) goto LAB_0002b486;
        }
        local_250[0] = local_220[0];
        local_254 = local_224;
        local_258 = local_228;
        local_228 = pppuVar9;
        pppuVar4 = local_220;
        pppuVar9 = pppuVar4;
      }
    }
    else {
      pppuVar8 = (uint ***)&local_240;
      pppuVar9 = local_238;
      local_240 = pppuVar9;
      FUN_000274ec(pppuVar8,local_1f4);
      ppuVar2 = local_250[0];
      pppuVar4 = local_258;
      if (local_240 == pppuVar9) {
        std::__cxx11::string::_M_assign((string *)&local_258);
        pppuVar4 = local_240;
      }
      else {
        if (local_258 != local_250) {
          local_258 = local_240;
          local_254 = local_23c;
          local_250[0] = local_238[0];
          if (pppuVar4 != (undefined4 ***)0x0) {
LAB_0002b486:
            *pppuVar8 = (uint **)pppuVar4;
            pppuVar8[2] = ppuVar2;
            goto LAB_0002b48e;
          }
        }
        local_250[0] = local_238[0];
        local_254 = local_23c;
        local_258 = local_240;
        local_240 = pppuVar9;
        pppuVar4 = local_238;
        pppuVar9 = local_238;
      }
    }
LAB_0002b48e:
    pppuVar8[1] = (uint **)0x0;
    *(undefined1 *)pppuVar4 = 0;
    if ((undefined4 ***)*pppuVar8 != pppuVar9) {
      operator_delete(*pppuVar8);
    }
    local_274 = _clock;
    local_278 = _strncmp;
    local_294 = ___throw_bad_function_call;
    local_27c = ___throw_bad_alloc;
    pcVar5 = _pthread_mutexattr_destroy;
    iVar1 = __M_insert<long_long>;
  }
  local_204 = std::filebuf::xsgetn;
  local_210 = sincosf;
  local_208 = std::streambuf::underflow;
  local_1c8[0] = tcsetattr;
  if (local_1e0 != local_1d8) {
    operator_delete(local_1e0);
  }
  local_204 = link;
  std::locale::~locale(alStack_1e8);
  iVar3 = *(int *)(pcVar5 + -0xc);
  iVar6 = *(int *)(iVar1 + -0xc);
  *(undefined4 *)((int)&local_210 + *(int *)(local_274 + -0xc)) = local_278;
  *(undefined4 *)((ostream *)&local_208 + iVar6) = local_294;
  local_210 = pcVar5;
  local_208 = (code *)iVar1;
  *(undefined4 *)((int)&local_210 + iVar3) = local_27c;
  local_20c = 0;
  local_1c8[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_1c8);
  std::ostream::write(param_2,(int)local_258);
  iVar1 = std::filebuf::close();
  if (iVar1 == 0) {
    std::ios::clear((int)local_140 + *(int *)(local_140[0] + -0xc),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  if (local_258 != local_250) {
    operator_delete(local_258);
  }
  pcVar5 = _append;
  uVar7 = _hypot;
LAB_0002b54c:
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_140[0] = pcVar5;
  *(undefined4 *)((int)local_140 + *(int *)(pcVar5 + -0xc)) = uVar7;
  local_140[1] = (code *)0x0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return;
}

