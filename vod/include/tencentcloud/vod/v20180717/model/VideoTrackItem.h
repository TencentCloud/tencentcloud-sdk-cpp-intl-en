/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOTRACKITEM_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOTRACKITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/AudioTransform.h>
#include <tencentcloud/vod/v20180717/model/ImageTransform.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Video clip information of the video track.
                */
                class VideoTrackItem : public AbstractModel
                {
                public:
                    VideoTrackItem();
                    ~VideoTrackItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Media material source of the video clip, which can be:
<li>VOD media file ID.</li>
<li>Download URL of other media files.</li>
Note: When you use the download URL of other media files as the material source and access control (such as hotlink protection) is enabled, you need to include access control parameters (such as the hotlink protection signature) in the URL.
                     * @return SourceMedia Media material source of the video clip, which can be:
<li>VOD media file ID.</li>
<li>Download URL of other media files.</li>
Note: When you use the download URL of other media files as the material source and access control (such as hotlink protection) is enabled, you need to include access control parameters (such as the hotlink protection signature) in the URL.
                     * 
                     */
                    std::string GetSourceMedia() const;

                    /**
                     * 设置Media material source of the video clip, which can be:
<li>VOD media file ID.</li>
<li>Download URL of other media files.</li>
Note: When you use the download URL of other media files as the material source and access control (such as hotlink protection) is enabled, you need to include access control parameters (such as the hotlink protection signature) in the URL.
                     * @param _sourceMedia Media material source of the video clip, which can be:
<li>VOD media file ID.</li>
<li>Download URL of other media files.</li>
Note: When you use the download URL of other media files as the material source and access control (such as hotlink protection) is enabled, you need to include access control parameters (such as the hotlink protection signature) in the URL.
                     * 
                     */
                    void SetSourceMedia(const std::string& _sourceMedia);

                    /**
                     * 判断参数 SourceMedia 是否已赋值
                     * @return SourceMedia 是否已赋值
                     * 
                     */
                    bool SourceMediaHasBeenSet() const;

                    /**
                     * 获取Start time of the video clip in the material file, in seconds. Default value: 0.
                     * @return SourceMediaStartTime Start time of the video clip in the material file, in seconds. Default value: 0.
                     * 
                     */
                    double GetSourceMediaStartTime() const;

                    /**
                     * 设置Start time of the video clip in the material file, in seconds. Default value: 0.
                     * @param _sourceMediaStartTime Start time of the video clip in the material file, in seconds. Default value: 0.
                     * 
                     */
                    void SetSourceMediaStartTime(const double& _sourceMediaStartTime);

                    /**
                     * 判断参数 SourceMediaStartTime 是否已赋值
                     * @return SourceMediaStartTime 是否已赋值
                     * 
                     */
                    bool SourceMediaStartTimeHasBeenSet() const;

                    /**
                     * 获取Duration of the video clip, in seconds. By default, the length of the video material itself is used, indicating that the entire material is captured. If the source file is an image, Duration must be greater than 0.
                     * @return Duration Duration of the video clip, in seconds. By default, the length of the video material itself is used, indicating that the entire material is captured. If the source file is an image, Duration must be greater than 0.
                     * 
                     */
                    double GetDuration() const;

                    /**
                     * 设置Duration of the video clip, in seconds. By default, the length of the video material itself is used, indicating that the entire material is captured. If the source file is an image, Duration must be greater than 0.
                     * @param _duration Duration of the video clip, in seconds. By default, the length of the video material itself is used, indicating that the entire material is captured. If the source file is an image, Duration must be greater than 0.
                     * 
                     */
                    void SetDuration(const double& _duration);

                    /**
                     * 判断参数 Duration 是否已赋值
                     * @return Duration 是否已赋值
                     * 
                     */
                    bool DurationHasBeenSet() const;

                    /**
                     * 获取Target duration of the video clip, in seconds.
<li>When TargetDuration is not specified or is set to 0, the target duration is the same as Duration.</li>
<li>When TargetDuration is set to a value greater than 0, the video clip will be sped up or slowed down so that the duration of the output clip equals TargetDuration.</li>
                     * @return TargetDuration Target duration of the video clip, in seconds.
<li>When TargetDuration is not specified or is set to 0, the target duration is the same as Duration.</li>
<li>When TargetDuration is set to a value greater than 0, the video clip will be sped up or slowed down so that the duration of the output clip equals TargetDuration.</li>
                     * 
                     */
                    double GetTargetDuration() const;

                    /**
                     * 设置Target duration of the video clip, in seconds.
<li>When TargetDuration is not specified or is set to 0, the target duration is the same as Duration.</li>
<li>When TargetDuration is set to a value greater than 0, the video clip will be sped up or slowed down so that the duration of the output clip equals TargetDuration.</li>
                     * @param _targetDuration Target duration of the video clip, in seconds.
<li>When TargetDuration is not specified or is set to 0, the target duration is the same as Duration.</li>
<li>When TargetDuration is set to a value greater than 0, the video clip will be sped up or slowed down so that the duration of the output clip equals TargetDuration.</li>
                     * 
                     */
                    void SetTargetDuration(const double& _targetDuration);

                    /**
                     * 判断参数 TargetDuration 是否已赋值
                     * @return TargetDuration 是否已赋值
                     * 
                     */
                    bool TargetDurationHasBeenSet() const;

                    /**
                     * 获取Video origin position. Valid values:
<li>Center: The coordinate origin is the center position, such as the center of the canvas.</li>
Default value: Center.
                     * @return CoordinateOrigin Video origin position. Valid values:
<li>Center: The coordinate origin is the center position, such as the center of the canvas.</li>
Default value: Center.
                     * 
                     */
                    std::string GetCoordinateOrigin() const;

                    /**
                     * 设置Video origin position. Valid values:
<li>Center: The coordinate origin is the center position, such as the center of the canvas.</li>
Default value: Center.
                     * @param _coordinateOrigin Video origin position. Valid values:
<li>Center: The coordinate origin is the center position, such as the center of the canvas.</li>
Default value: Center.
                     * 
                     */
                    void SetCoordinateOrigin(const std::string& _coordinateOrigin);

                    /**
                     * 判断参数 CoordinateOrigin 是否已赋值
                     * @return CoordinateOrigin 是否已赋值
                     * 
                     */
                    bool CoordinateOriginHasBeenSet() const;

                    /**
                     * 获取Horizontal distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that XPos of the video clip is at the specified percentage of the canvas width. For example, 10% means XPos is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of XPos of the video clip is pixel. For example, 100px means XPos is 100 pixels.</li>
Default value: 0px.
                     * @return XPos Horizontal distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that XPos of the video clip is at the specified percentage of the canvas width. For example, 10% means XPos is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of XPos of the video clip is pixel. For example, 100px means XPos is 100 pixels.</li>
Default value: 0px.
                     * 
                     */
                    std::string GetXPos() const;

                    /**
                     * 设置Horizontal distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that XPos of the video clip is at the specified percentage of the canvas width. For example, 10% means XPos is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of XPos of the video clip is pixel. For example, 100px means XPos is 100 pixels.</li>
Default value: 0px.
                     * @param _xPos Horizontal distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that XPos of the video clip is at the specified percentage of the canvas width. For example, 10% means XPos is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of XPos of the video clip is pixel. For example, 100px means XPos is 100 pixels.</li>
Default value: 0px.
                     * 
                     */
                    void SetXPos(const std::string& _xPos);

                    /**
                     * 判断参数 XPos 是否已赋值
                     * @return XPos 是否已赋值
                     * 
                     */
                    bool XPosHasBeenSet() const;

                    /**
                     * 获取Vertical distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that YPos of the video clip is at the specified percentage of the canvas height. For example, 10% means YPos is 10% of the canvas height.</li>
<li>When the string ends with px, it indicates that the unit of YPos of the video clip is pixel. For example, 100px means YPos is 100 pixels.</li>
Default value: 0px.
                     * @return YPos Vertical distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that YPos of the video clip is at the specified percentage of the canvas height. For example, 10% means YPos is 10% of the canvas height.</li>
<li>When the string ends with px, it indicates that the unit of YPos of the video clip is pixel. For example, 100px means YPos is 100 pixels.</li>
Default value: 0px.
                     * 
                     */
                    std::string GetYPos() const;

                    /**
                     * 设置Vertical distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that YPos of the video clip is at the specified percentage of the canvas height. For example, 10% means YPos is 10% of the canvas height.</li>
<li>When the string ends with px, it indicates that the unit of YPos of the video clip is pixel. For example, 100px means YPos is 100 pixels.</li>
Default value: 0px.
                     * @param _yPos Vertical distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that YPos of the video clip is at the specified percentage of the canvas height. For example, 10% means YPos is 10% of the canvas height.</li>
<li>When the string ends with px, it indicates that the unit of YPos of the video clip is pixel. For example, 100px means YPos is 100 pixels.</li>
Default value: 0px.
                     * 
                     */
                    void SetYPos(const std::string& _yPos);

                    /**
                     * 判断参数 YPos 是否已赋值
                     * @return YPos 是否已赋值
                     * 
                     */
                    bool YPosHasBeenSet() const;

                    /**
                     * 获取Width of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Width of the video clip is a percentage of the canvas width. For example, 10% means Width is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of Width of the video clip is pixel. For example, 100px means Width is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * @return Width Width of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Width of the video clip is a percentage of the canvas width. For example, 10% means Width is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of Width of the video clip is pixel. For example, 100px means Width is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * 
                     */
                    std::string GetWidth() const;

                    /**
                     * 设置Width of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Width of the video clip is a percentage of the canvas width. For example, 10% means Width is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of Width of the video clip is pixel. For example, 100px means Width is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * @param _width Width of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Width of the video clip is a percentage of the canvas width. For example, 10% means Width is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of Width of the video clip is pixel. For example, 100px means Width is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * 
                     */
                    void SetWidth(const std::string& _width);

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取Height of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Height of the video clip is a percentage of the canvas height. For example, 10% means Height is 10% of the canvas height;
</li><li>When the string ends with px, it indicates that the unit of Height of the video clip is pixel. For example, 100px means Height is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * @return Height Height of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Height of the video clip is a percentage of the canvas height. For example, 10% means Height is 10% of the canvas height;
</li><li>When the string ends with px, it indicates that the unit of Height of the video clip is pixel. For example, 100px means Height is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * 
                     */
                    std::string GetHeight() const;

                    /**
                     * 设置Height of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Height of the video clip is a percentage of the canvas height. For example, 10% means Height is 10% of the canvas height;
</li><li>When the string ends with px, it indicates that the unit of Height of the video clip is pixel. For example, 100px means Height is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * @param _height Height of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Height of the video clip is a percentage of the canvas height. For example, 10% means Height is 10% of the canvas height;
</li><li>When the string ends with px, it indicates that the unit of Height of the video clip is pixel. For example, 100px means Height is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     * 
                     */
                    void SetHeight(const std::string& _height);

                    /**
                     * 判断参数 Height 是否已赋值
                     * @return Height 是否已赋值
                     * 
                     */
                    bool HeightHasBeenSet() const;

                    /**
                     * 获取Performs operations on the audio, such as muting.
                     * @return AudioOperations Performs operations on the audio, such as muting.
                     * 
                     */
                    std::vector<AudioTransform> GetAudioOperations() const;

                    /**
                     * 设置Performs operations on the audio, such as muting.
                     * @param _audioOperations Performs operations on the audio, such as muting.
                     * 
                     */
                    void SetAudioOperations(const std::vector<AudioTransform>& _audioOperations);

                    /**
                     * 判断参数 AudioOperations 是否已赋值
                     * @return AudioOperations 是否已赋值
                     * 
                     */
                    bool AudioOperationsHasBeenSet() const;

                    /**
                     * 获取Performs operations on the image, such as image rotation.
                     * @return ImageOperations Performs operations on the image, such as image rotation.
                     * 
                     */
                    std::vector<ImageTransform> GetImageOperations() const;

                    /**
                     * 设置Performs operations on the image, such as image rotation.
                     * @param _imageOperations Performs operations on the image, such as image rotation.
                     * 
                     */
                    void SetImageOperations(const std::vector<ImageTransform>& _imageOperations);

                    /**
                     * 判断参数 ImageOperations 是否已赋值
                     * @return ImageOperations 是否已赋值
                     * 
                     */
                    bool ImageOperationsHasBeenSet() const;

                private:

                    /**
                     * Media material source of the video clip, which can be:
<li>VOD media file ID.</li>
<li>Download URL of other media files.</li>
Note: When you use the download URL of other media files as the material source and access control (such as hotlink protection) is enabled, you need to include access control parameters (such as the hotlink protection signature) in the URL.
                     */
                    std::string m_sourceMedia;
                    bool m_sourceMediaHasBeenSet;

                    /**
                     * Start time of the video clip in the material file, in seconds. Default value: 0.
                     */
                    double m_sourceMediaStartTime;
                    bool m_sourceMediaStartTimeHasBeenSet;

                    /**
                     * Duration of the video clip, in seconds. By default, the length of the video material itself is used, indicating that the entire material is captured. If the source file is an image, Duration must be greater than 0.
                     */
                    double m_duration;
                    bool m_durationHasBeenSet;

                    /**
                     * Target duration of the video clip, in seconds.
<li>When TargetDuration is not specified or is set to 0, the target duration is the same as Duration.</li>
<li>When TargetDuration is set to a value greater than 0, the video clip will be sped up or slowed down so that the duration of the output clip equals TargetDuration.</li>
                     */
                    double m_targetDuration;
                    bool m_targetDurationHasBeenSet;

                    /**
                     * Video origin position. Valid values:
<li>Center: The coordinate origin is the center position, such as the center of the canvas.</li>
Default value: Center.
                     */
                    std::string m_coordinateOrigin;
                    bool m_coordinateOriginHasBeenSet;

                    /**
                     * Horizontal distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that XPos of the video clip is at the specified percentage of the canvas width. For example, 10% means XPos is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of XPos of the video clip is pixel. For example, 100px means XPos is 100 pixels.</li>
Default value: 0px.
                     */
                    std::string m_xPos;
                    bool m_xPosHasBeenSet;

                    /**
                     * Vertical distance between the origin of the video clip and the origin of the canvas. Supports two formats: % and px.
<li>When the string ends with %, it indicates that YPos of the video clip is at the specified percentage of the canvas height. For example, 10% means YPos is 10% of the canvas height.</li>
<li>When the string ends with px, it indicates that the unit of YPos of the video clip is pixel. For example, 100px means YPos is 100 pixels.</li>
Default value: 0px.
                     */
                    std::string m_yPos;
                    bool m_yPosHasBeenSet;

                    /**
                     * Width of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Width of the video clip is a percentage of the canvas width. For example, 10% means Width is 10% of the canvas width.</li>
<li>When the string ends with px, it indicates that the unit of Width of the video clip is pixel. For example, 100px means Width is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     */
                    std::string m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * Height of the video clip. Supports two formats: % and px.
<li>When the string ends with %, it indicates that Height of the video clip is a percentage of the canvas height. For example, 10% means Height is 10% of the canvas height;
</li><li>When the string ends with px, it indicates that the unit of Height of the video clip is pixel. For example, 100px means Height is 100 pixels.</li>
<li>When both Width and Height are empty, the Width and Height of the video material itself are used.</li>
<li>When Width is empty and Height is not empty, Width is scaled proportionally.</li>
<li>When Width is not empty and Height is empty, Height is scaled proportionally.</li>
                     */
                    std::string m_height;
                    bool m_heightHasBeenSet;

                    /**
                     * Performs operations on the audio, such as muting.
                     */
                    std::vector<AudioTransform> m_audioOperations;
                    bool m_audioOperationsHasBeenSet;

                    /**
                     * Performs operations on the image, such as image rotation.
                     */
                    std::vector<ImageTransform> m_imageOperations;
                    bool m_imageOperationsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_VIDEOTRACKITEM_H_
