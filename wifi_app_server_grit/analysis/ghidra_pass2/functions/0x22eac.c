
void clear_send_goto_pos(void)

{
  if ((DAT_0004a26c == (cJSON *)0x0) || (DAT_0004a270 == (cJSON *)0x0)) {
    return;
  }
  cJSON_Delete(DAT_0004a26c);
  cJSON_Delete(DAT_0004a270);
  DAT_0004a26c = (cJSON *)0x0;
  DAT_0004a270 = (cJSON *)0x0;
  sys_log(1,"clear goto pos path2");
  return;
}

