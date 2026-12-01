// rea decompile_all
// name: FUN_00069530
// address: 0x69530
// body: available
// range: 0x69530-0x6985d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000696dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_00069530(int *param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar8;
  int local_144;
  int local_140;
  undefined1 auStack_13c [20];
  undefined8 local_128 [4];
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  int local_90;
  undefined4 local_8c;
  undefined8 *local_88;
  int *local_84;
  int local_80 [3];
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  
  local_e8 = 0x42ff0000;
  local_c0 = &local_e0;
  local_bc = &local_b8;
  local_dc = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_e0 = 0;
  local_e4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_c4 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_74);
  if (((local_70 == local_74) || (local_40 < 1)) || (19999 < local_3c - 1U || 20000 < local_40)) {
    FUN_0024f8a8(local_128,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4061);
    poVar1 = (ostream *)FUN_0024ffcc(local_128);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetSlamArea:get_area empty map",0x1e)
    ;
    std::endl<char,std::char_traits<char>>(poVar1);
    fVar8 = -1.0;
    FUN_0024ff84(local_128);
  }
  else {
    if (local_68 != local_64) {
      iVar7 = 0;
      iVar6 = local_40;
      do {
        iVar5 = iVar6 - local_40;
        do {
          puVar3 = (undefined1 *)(local_74 + iVar5);
          if ((*(byte *)(local_68 + iVar5) & 10) == 0) {
            uVar4 = *(undefined1 *)(local_74 + iVar5);
          }
          else {
            uVar4 = 0;
          }
          iVar5 = iVar5 + 1;
          *puVar3 = uVar4;
        } while (iVar6 != iVar5);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + local_40;
      } while (local_3c != iVar7);
    }
    local_90 = local_3c * local_40 + local_74;
    fVar8 = (float)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
    local_80[0] = local_40;
    local_98 = CONCAT44(local_90,local_74);
    local_b0 = 0x242ff4000;
    local_a0 = (ulonglong)local_74;
    local_8c = 0;
    local_80[1] = 1;
    local_88 = &local_a8;
    local_84 = local_80;
    FUN_002829f4(auStack_108,&local_e8);
    FUN_0029c588(&local_b0,auStack_108);
    FUN_00050150(&local_b0);
    FUN_0028297c(auStack_108,&local_e8);
    FUN_002829f4(&local_b0,&local_e8);
    uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
    FUN_00305fe0(0,uVar2,0,auStack_108,&local_b0,0);
    FUN_002829f4(auStack_13c,&local_e8);
    local_144 = (int)local_48;
    local_140 = (int)(fVar8 - local_44);
    memset(local_128,0,0x20);
    local_128[0] = 0x4069000000000000;
    memset(auStack_108,0,0x20);
    memset(&local_b0,0,0x20);
    local_98 = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_b0 = 0;
    FUN_003289f8(auStack_13c,&local_144,local_128,0);
    local_80[1] = 0;
    local_80[0] = 0;
    local_a8 = 0;
    local_b0 = 0x42ff0000;
    local_90 = 0;
    local_98 = 0;
    local_a0 = 0;
    local_8c = 0;
    local_88 = &local_a8;
    local_84 = local_80;
    FUN_002829f4(auStack_108,&local_b0);
    FUN_0029c588(&local_e8,auStack_108);
    FUN_0028297c(local_128,&local_e8);
    FUN_002829f4(auStack_108,&local_b0);
    FUN_00305fe0(0,uVar2,0,local_128,auStack_108,0);
    FUN_0028297c(local_128,&local_e8);
    FUN_002829f4(auStack_108,&local_e8);
    FUN_00305fe0(0,uVar2,0,local_128,auStack_108,1);
    FUN_0028297c(auStack_13c,&local_b0);
    FUN_0028297c(local_128,&local_e8);
    FUN_002829f4(auStack_108,&local_b0);
    uVar2 = FUN_00282bf4();
    FUN_002bcb0c(auStack_13c,local_128,auStack_108,uVar2);
    FUN_0028297c(auStack_108,&local_b0);
    uVar2 = FUN_00297fdc(auStack_108);
    fVar8 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 * 0.05 * 0.05;
    FUN_0024f8a8(auStack_108,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4078);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_108);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetSlamArea:",0xc);
    poVar1 = std::ostream::_M_insert<double>((double)fVar8);
    std::endl<char,std::char_traits<char>>(poVar1);
    FUN_0024ff84(auStack_108);
    FUN_00050150(&local_b0);
  }
  FUN_0002aa44(&local_74);
  FUN_00050150(&local_e8);
  return fVar8;
}

