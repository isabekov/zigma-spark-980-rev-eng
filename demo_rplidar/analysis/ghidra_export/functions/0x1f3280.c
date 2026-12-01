
void FUN_001f3280(int param_1)

{
  int local_14;
  
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    *(undefined2 *)(&DAT_00470f14 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6);
    *(undefined2 *)(&DAT_00470f16 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6 + 2);
    *(undefined2 *)(&DAT_00470f18 + local_14 * 0xc) = *(undefined2 *)(param_1 + local_14 * 6 + 4);
    mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f3234
              ((char *)("bump_dir[%d]:%d %d %d\r\n"),local_14,(int)*(short *)(&DAT_00470f14 + local_14 * 0xc),
               (int)*(short *)(&DAT_00470f16 + local_14 * 0xc),
               (int)*(short *)(&DAT_00470f18 + local_14 * 0xc));
  }
  return;
}

