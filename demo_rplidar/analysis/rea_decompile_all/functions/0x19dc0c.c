// rea decompile_all
// name: FUN_0019dc0c
// address: 0x19dc0c
// body: available
// range: 0x19dc0c-0x19df47 inclusive
// range: 0x19df8c-0x19e07f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019dc0c(float param_1,float param_2,float *param_3,float *param_4,undefined4 param_5,
                 undefined4 param_6,char param_7,undefined4 param_8)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_88;
  float local_84 [2];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  fVar10 = *param_3;
  fVar9 = param_3[1];
  fVar12 = fVar10 * *param_4;
  fVar14 = fVar9 * param_4[1];
  fVar10 = (fVar10 * fVar10 + 0.0 + fVar9 * fVar9) * 0.5;
  fVar9 = (float)__aeabi_ul2f(param_5,param_6);
  if (fVar12 < 0.0) {
    fVar11 = -fVar12;
  }
  else {
    fVar11 = fVar12;
  }
  fVar8 = fVar9 * 1e-06;
  if (fVar14 < 0.0) {
    fVar13 = -fVar14;
  }
  else {
    fVar13 = fVar14;
  }
  if (param_7 == '\0') {
    if (param_2 < 0.0) {
      fVar9 = -param_2;
    }
    fVar12 = (fVar12 + fVar14) * 0.5;
    if (param_2 >= 0.0) {
      fVar9 = param_2;
    }
    if (fVar9 < 1e-08) {
      fVar9 = 1.0;
    }
    else {
      sincosf(param_2,local_84,&local_88);
      fVar9 = local_88;
      param_2 = local_84[0];
    }
    fVar7 = param_3[5];
    fVar14 = fVar12 * fVar9;
    fVar1 = fVar12 * param_2;
    if (fVar12 < 0.0) {
      fVar12 = -fVar12;
    }
    local_7c = (fVar14 + 0.0) - param_2 * 0.0;
    local_78 = fVar1 + 0.0 + fVar9 * 0.0;
  }
  else {
    fVar7 = param_3[6];
    local_7c = 0.0;
    local_78 = local_7c;
    fVar12 = local_7c;
  }
  local_74 = param_1;
  FUN_0019d470(fVar10 + fVar12 * param_3[3],fVar10 + fVar12 * param_3[4],
               (fVar11 + fVar13) * 0.5 * fVar7,fVar8 * 5e-06,&local_7c,param_8);
  uVar3 = (uint)DAT_004d1270;
  DataMemoryBarrier(0x1b);
  if (((DAT_004d1270 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_004d1270), iVar4 != 0)) {
    DAT_004d1274 = &DAT_004d1274;
    DAT_004d1278 = &DAT_004d1274;
    DAT_004d127c = uVar3 & 1;
    __cxa_guard_release(&DAT_004d1270);
    __aeabi_atexit(&DAT_004d1274,&LAB_0019d454_1,&DAT_004687e8);
  }
  if (param_7 == '\0') {
    FUN_0019d75c(&DAT_004d1274,param_8,param_5,param_6);
    if ((undefined4 **)DAT_004d1274 == &DAT_004d1274) {
      return;
    }
    uVar3 = DAT_004d1274[8];
    iVar4 = DAT_004d1274[9];
    bVar6 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar6 = uVar3 < 0x493e1;
    }
    puVar2 = DAT_004d1274;
    if (bVar6) {
      do {
        puVar2 = (undefined4 *)*puVar2;
        if ((undefined4 **)puVar2 == &DAT_004d1274) {
          return;
        }
        bVar6 = CARRY4(uVar3,puVar2[8]);
        uVar3 = uVar3 + puVar2[8];
        iVar4 = iVar4 + puVar2[9] + (uint)bVar6;
        bVar6 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar6 = uVar3 < 0x493e1;
        }
      } while (bVar6);
    }
    do {
      puVar5 = (undefined4 *)*puVar2;
      DAT_004d127c = DAT_004d127c - 1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar2);
      puVar2 = puVar5;
    } while ((undefined4 **)puVar5 != &DAT_004d1274);
    return;
  }
  FUN_0019d8a0(&local_7c,&DAT_004d1274);
  fVar9 = local_74 * local_7c + 0.0 + local_78 * local_6c;
  fVar12 = -fVar9;
  fVar10 = -(local_7c * local_70 + 0.0 + local_78 * local_68);
  if (0.0 <= fVar9) goto LAB_0019ded8;
  if (local_70 < 0.0) {
    fVar9 = -local_70;
  }
  else {
    fVar9 = local_70;
  }
  if (1e-06 <= fVar9) {
    local_70 = atan2f(local_70,local_74);
  }
  else if (local_74 < 0.0) {
    local_70 = 3.1415927 - local_70;
  }
  param_1 = local_70 - param_1;
  if (param_1 < 0.0) {
    if (param_1 <= -1e-08) goto LAB_0019de5c;
    local_70 = 1.0;
    fVar14 = param_3[7];
    fVar11 = param_3[8];
    fVar9 = -1.0;
    local_74 = param_1;
  }
  else {
    if (param_1 < 1e-08) {
      local_88 = 1.0;
      local_84[0] = param_1;
    }
    else {
LAB_0019de5c:
      sincosf(param_1,local_84,&local_88);
    }
    fVar9 = -1.0;
    fVar14 = param_3[7];
    fVar11 = param_3[8];
    if (0.0 <= param_1) {
      fVar9 = 1.0;
    }
    local_74 = local_84[0];
    local_70 = local_88;
  }
  local_78 = -local_74;
  fVar11 = fVar11 * fVar9;
  fVar10 = fVar10 - (fVar11 - (fVar14 * local_74 + 0.0 + fVar11 * local_70));
  fVar12 = fVar12 - (fVar14 - (fVar14 * local_70 + 0.0 + fVar11 * local_78));
  local_7c = local_70;
LAB_0019ded8:
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_004a590c), iVar4 != 0)) {
    DAT_004a5910 = 0x3f800000;
    DAT_004a5914 = DAT_00474eb4;
    DAT_004a5918 = DAT_00474eb8;
    DAT_004a591c = 0x3f800000;
    __cxa_guard_release(&DAT_004a590c);
  }
  local_6c = (float)DAT_004a5918;
  local_74 = (float)DAT_004a5910;
  local_70 = (float)DAT_004a5914;
  local_68 = (float)DAT_004a591c;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_7c = fVar12;
  local_78 = fVar10;
  FUN_0019d9dc(param_8,&local_7c);
  puVar2 = DAT_004d1274;
  while ((undefined4 **)puVar2 != &DAT_004d1274) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  DAT_004d1274 = &DAT_004d1274;
  DAT_004d1278 = &DAT_004d1274;
  DAT_004d127c = 0;
  return;
}

