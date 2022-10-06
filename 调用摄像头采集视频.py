import cv2
import sys
import time

# #打开摄像头
cap = cv2.VideoCapture(0)
# #视频大小设置，获取帧宽度，获取帧高度
sz = (int(cap.get(cv2.CAP_PROP_FRAME_WIDTH)), int(cap.get(cv2.CAP_PROP_FRAME_HEIGHT)))
fps = 30
# 输出格式
fourcc = cv2.VideoWriter_fourcc(*'mp4v')
# #open and set props
vout = cv2.VideoWriter()
vout.open('output.mp4', fourcc, fps, sz, True)

cnt = 0
seconds = int(input('请输入采集时间（秒）：'))
sec = 0
while cnt < fps*seconds:
    cnt += 1
    if cnt % fps == 0:
        sec += 1
        print('已采集时间{0:d}秒'.format(sec))

    _, frame = cap.read()
    # #putText输出到视频上，各参数依次是：照片/添加的文字/左上角坐标/字体/字体大小/颜色/字体粗细
    cv2.putText(frame, str(cnt), (10, 20), cv2.FONT_HERSHEY_PLAIN, 1, (0, 255, 0), 1, cv2.LINE_AA)
    vout.write(frame)

vout.release()
cap.release()
print('采集完成！')
