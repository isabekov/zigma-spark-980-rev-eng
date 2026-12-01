
undefined1 FUN_001f3b08(float *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  float fVar3;
  float local_10;
  float local_c;
  
  mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
            ((char *)(" L_B_T:%d\r\n"),(int)(longlong)((*param_1 * 180.0) / 3.1415927));
  local_10 = 0.0;
  if (((*(uint *)(param_2 + 8) & 0x3f0000) != 0) && (cVar1 = FUN_001e788c((undefined4 *)(&local_10)), cVar1 != '\0')
     ) {
    mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
              ((char *)(" VR_b:%d\r\n"),(int)(longlong)((local_10 * 180.0) / 3.1415927));
    local_c = 1.0471976;
    *(float *)(param_2 + 4) = local_10;
    fVar3 = FUN_001d27f0(local_10,-0.5235988);
    *(float *)(param_2 + 0xc) = fVar3;
    fVar3 = FUN_001d27f0(local_10,local_c / 2.0);
    *(float *)(param_2 + 0x10) = fVar3;
  }
  uVar2 = FUN_001f3934((float *)(param_1),(int)(param_2),(int)(param_3));
  return uVar2;
}

