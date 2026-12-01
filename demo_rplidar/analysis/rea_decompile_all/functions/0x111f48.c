// rea decompile_all
// name: FUN_00111f48
// address: 0x111f48
// body: available
// range: 0x111f48-0x112229 inclusive
// range: 0x11223c-0x11225d inclusive
// range: 0x112270-0x112291 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112226 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11225a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11228e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111f48(char *param_1,undefined4 param_2,float *param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  float fVar3;
  _List_node_base *p_Var4;
  undefined4 uVar5;
  runtime_error *prVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  if (*param_1 != '\0') {
    prVar6 = (runtime_error *)__cxa_allocate_exception(8);
    std::runtime_error::runtime_error(prVar6,"Cannot insert into leaves");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(prVar6,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  fVar17 = *param_3;
  fVar19 = param_3[2];
  fVar21 = param_3[1];
  fVar23 = param_3[3];
  do {
    fVar18 = fVar17;
    if (*(float *)(param_1 + 0x14) < fVar17) {
      fVar18 = *(float *)(param_1 + 0x14);
    }
    fVar20 = fVar19;
    if (fVar19 < *(float *)(param_1 + 0x1c)) {
      fVar20 = *(float *)(param_1 + 0x1c);
    }
    fVar22 = fVar21;
    if (*(float *)(param_1 + 0x18) < fVar21) {
      fVar22 = *(float *)(param_1 + 0x18);
    }
    fVar24 = fVar23;
    if (fVar23 < *(float *)(param_1 + 0x20)) {
      fVar24 = *(float *)(param_1 + 0x20);
    }
    *(float *)(param_1 + 0x14) = fVar18;
    *(float *)(param_1 + 0x18) = fVar22;
    *(float *)(param_1 + 0x1c) = fVar20;
    *(float *)(param_1 + 0x20) = fVar24;
    if (*(uint *)(param_1 + 0x10) < 0x10) {
      fVar17 = fVar18;
      fVar19 = fVar22;
      fVar21 = fVar20;
      fVar23 = fVar24;
      puVar2 = operator_new(0x24);
      fVar25 = param_3[2];
      fVar26 = *param_3;
      fVar3 = *param_3;
      fVar7 = param_3[1];
      fVar9 = param_3[2];
      fVar11 = param_3[3];
      *(undefined4 *)(puVar2 + 4) = param_2;
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined1 **)(puVar2 + 8) = puVar2 + 8;
      *(undefined1 **)(puVar2 + 0xc) = puVar2 + 8;
      *(float *)(puVar2 + 0x14) = fVar3;
      *(float *)(puVar2 + 0x18) = fVar7;
      *(float *)(puVar2 + 0x1c) = fVar9;
      *(float *)(puVar2 + 0x20) = fVar11;
      if ((fVar26 <= fVar25) && (param_3[1] <= param_3[3])) {
        p_Var4 = operator_new(0xc);
        *(undefined1 **)(p_Var4 + 8) = puVar2;
        std::__detail::_List_node_base::_M_hook(p_Var4);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        return;
      }
      prVar6 = (runtime_error *)__cxa_allocate_exception(8);
      std::runtime_error::runtime_error(prVar6,"Bounds minima have to be less than maxima");
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar6,std::runtime_error::typeinfo,std::runtime_error::~runtime_error,0x15b4,
                  fVar18,fVar22,fVar20,fVar24,fVar17,fVar19,fVar21,fVar23);
    }
    fVar17 = *param_3;
    pcVar1 = param_1 + 8;
    puVar12 = *(undefined4 **)pcVar1;
    fVar19 = param_3[2];
    fVar21 = param_3[1];
    param_1 = (char *)puVar12[2];
    fVar23 = param_3[3];
    pcVar15 = (char *)*puVar12;
    fVar3 = *(float *)(param_1 + 0x14);
    if (fVar17 <= *(float *)(param_1 + 0x14)) {
      fVar3 = fVar17;
    }
    fVar7 = *(float *)(param_1 + 0x1c);
    if (*(float *)(param_1 + 0x1c) <= fVar19) {
      fVar7 = fVar19;
    }
    fVar9 = *(float *)(param_1 + 0x18);
    if (fVar21 <= *(float *)(param_1 + 0x18)) {
      fVar9 = fVar21;
    }
    fVar11 = *(float *)(param_1 + 0x20);
    if (*(float *)(param_1 + 0x20) <= fVar23) {
      fVar11 = fVar23;
    }
    fVar3 = (fVar7 - fVar3) * (fVar11 - fVar9);
    while (pcVar15 != pcVar1) {
      pcVar13 = *(char **)(pcVar15 + 8);
      pcVar15 = *(char **)pcVar15;
      fVar7 = *(float *)(pcVar13 + 0x1c);
      if (*(float *)(pcVar13 + 0x1c) <= fVar19) {
        fVar7 = fVar19;
      }
      fVar9 = *(float *)(pcVar13 + 0x14);
      if (fVar17 <= *(float *)(pcVar13 + 0x14)) {
        fVar9 = fVar17;
      }
      fVar11 = *(float *)(pcVar13 + 0x20);
      if (*(float *)(pcVar13 + 0x20) <= fVar23) {
        fVar11 = fVar23;
      }
      fVar25 = *(float *)(pcVar13 + 0x18);
      if (fVar21 <= *(float *)(pcVar13 + 0x18)) {
        fVar25 = fVar21;
      }
      fVar7 = (fVar7 - fVar9) * (fVar11 - fVar25);
      if (fVar7 < fVar3) {
        param_1 = pcVar13;
        fVar3 = fVar7;
      }
    }
  } while (*param_1 == '\0');
  uVar16 = *(undefined4 *)(param_1 + 4);
  fVar17 = fVar18;
  fVar19 = fVar22;
  fVar21 = fVar20;
  fVar23 = fVar24;
  puVar2 = operator_new(0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar10 = *(undefined4 *)(param_1 + 0x1c);
  uVar14 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(puVar2 + 4) = uVar16;
  *puVar2 = 1;
  *(undefined1 **)(puVar2 + 8) = puVar2 + 8;
  *(undefined1 **)(puVar2 + 0xc) = puVar2 + 8;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined4 *)(puVar2 + 0x14) = uVar5;
  *(undefined4 *)(puVar2 + 0x18) = uVar8;
  *(undefined4 *)(puVar2 + 0x1c) = uVar10;
  *(undefined4 *)(puVar2 + 0x20) = uVar14;
  if ((*(float *)(param_1 + 0x14) <= *(float *)(param_1 + 0x1c)) &&
     (*(float *)(param_1 + 0x18) <= *(float *)(param_1 + 0x20))) {
    *param_1 = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    p_Var4 = operator_new(0xc);
    *(undefined1 **)(p_Var4 + 8) = puVar2;
    std::__detail::_List_node_base::_M_hook(p_Var4);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    FUN_00111f48(param_1,param_2,param_3);
    return;
  }
  prVar6 = (runtime_error *)__cxa_allocate_exception(8);
  std::runtime_error::runtime_error(prVar6,"Bounds minima have to be less than maxima");
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar6,std::runtime_error::typeinfo,std::runtime_error::~runtime_error,0x15b4,fVar18,
              fVar22,fVar20,fVar24,fVar17,fVar19,fVar21,fVar23);
}

