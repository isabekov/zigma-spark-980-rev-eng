
void clear_send_goto_pos(void)

{
  if ((DAT_0004a26c == 0) || (DAT_0004a270 == 0)) {
    return;
  }
  cJSON_Delete();
  cJSON_Delete(DAT_0004a270);
  DAT_0004a26c = 0;
  DAT_0004a270 = 0;
  sys_log(1,"clear goto pos path2");
  return;
}

