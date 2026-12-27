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

#ifndef TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSREQUEST_H_
#define TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Faceid
    {
        namespace V20180301
        {
            namespace Model
            {
                /**
                * CompareFaceLiveness request structure.
                */
                class CompareFaceLivenessRequest : public AbstractModel
                {
                public:
                    CompareFaceLivenessRequest();
                    ~CompareFaceLivenessRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Base64 value of the photo used for face comparison.
- The size of the Base64-encoded image data cannot exceed 3 MB. Only jpg and png formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * @return ImageBase64 Base64 value of the photo used for face comparison.
- The size of the Base64-encoded image data cannot exceed 3 MB. Only jpg and png formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * 
                     */
                    std::string GetImageBase64() const;

                    /**
                     * 设置Base64 value of the photo used for face comparison.
- The size of the Base64-encoded image data cannot exceed 3 MB. Only jpg and png formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * @param _imageBase64 Base64 value of the photo used for face comparison.
- The size of the Base64-encoded image data cannot exceed 3 MB. Only jpg and png formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * 
                     */
                    void SetImageBase64(const std::string& _imageBase64);

                    /**
                     * 判断参数 ImageBase64 是否已赋值
                     * @return ImageBase64 是否已赋值
                     * 
                     */
                    bool ImageBase64HasBeenSet() const;

                    /**
                     * 获取Base64 value of the video used for liveness detection.
- The size of the Base64-encoded video cannot exceed 8 MB. Only mp4, avi, and flv formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * @return VideoBase64 Base64 value of the video used for liveness detection.
- The size of the Base64-encoded video cannot exceed 8 MB. Only mp4, avi, and flv formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * 
                     */
                    std::string GetVideoBase64() const;

                    /**
                     * 设置Base64 value of the video used for liveness detection.
- The size of the Base64-encoded video cannot exceed 8 MB. Only mp4, avi, and flv formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * @param _videoBase64 Base64 value of the video used for liveness detection.
- The size of the Base64-encoded video cannot exceed 8 MB. Only mp4, avi, and flv formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     * 
                     */
                    void SetVideoBase64(const std::string& _videoBase64);

                    /**
                     * 判断参数 VideoBase64 是否已赋值
                     * @return VideoBase64 是否已赋值
                     * 
                     */
                    bool VideoBase64HasBeenSet() const;

                    /**
                     * 获取Liveness detection type.
- Valid values:
ACTION: action mode.
SILENT: silent mode.
- Pass in one of the two modes.
                     * @return LivenessType Liveness detection type.
- Valid values:
ACTION: action mode.
SILENT: silent mode.
- Pass in one of the two modes.
                     * 
                     */
                    std::string GetLivenessType() const;

                    /**
                     * 设置Liveness detection type.
- Valid values:
ACTION: action mode.
SILENT: silent mode.
- Pass in one of the two modes.
                     * @param _livenessType Liveness detection type.
- Valid values:
ACTION: action mode.
SILENT: silent mode.
- Pass in one of the two modes.
                     * 
                     */
                    void SetLivenessType(const std::string& _livenessType);

                    /**
                     * 判断参数 LivenessType 是否已赋值
                     * @return LivenessType 是否已赋值
                     * 
                     */
                    bool LivenessTypeHasBeenSet() const;

                    /**
                     * 获取Controls the action sequence. Action types: 1 (open mouth), 2 (blink), 3 (nod), and 4 (shake head). You can select one or two of the four actions.
- Required when the value of `LivenessType` is `ACTION`.
- Example of passing a single action: "1".
- Example of passing multiple actions: "4,2".
- Leave this parameter empty when the value of `LivenessType` is `SILENT`.
                     * @return ValidateData Controls the action sequence. Action types: 1 (open mouth), 2 (blink), 3 (nod), and 4 (shake head). You can select one or two of the four actions.
- Required when the value of `LivenessType` is `ACTION`.
- Example of passing a single action: "1".
- Example of passing multiple actions: "4,2".
- Leave this parameter empty when the value of `LivenessType` is `SILENT`.
                     * 
                     */
                    std::string GetValidateData() const;

                    /**
                     * 设置Controls the action sequence. Action types: 1 (open mouth), 2 (blink), 3 (nod), and 4 (shake head). You can select one or two of the four actions.
- Required when the value of `LivenessType` is `ACTION`.
- Example of passing a single action: "1".
- Example of passing multiple actions: "4,2".
- Leave this parameter empty when the value of `LivenessType` is `SILENT`.
                     * @param _validateData Controls the action sequence. Action types: 1 (open mouth), 2 (blink), 3 (nod), and 4 (shake head). You can select one or two of the four actions.
- Required when the value of `LivenessType` is `ACTION`.
- Example of passing a single action: "1".
- Example of passing multiple actions: "4,2".
- Leave this parameter empty when the value of `LivenessType` is `SILENT`.
                     * 
                     */
                    void SetValidateData(const std::string& _validateData);

                    /**
                     * 判断参数 ValidateData 是否已赋值
                     * @return ValidateData 是否已赋值
                     * 
                     */
                    bool ValidateDataHasBeenSet() const;

                private:

                    /**
                     * Base64 value of the photo used for face comparison.
- The size of the Base64-encoded image data cannot exceed 3 MB. Only jpg and png formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     */
                    std::string m_imageBase64;
                    bool m_imageBase64HasBeenSet;

                    /**
                     * Base64 value of the video used for liveness detection.
- The size of the Base64-encoded video cannot exceed 8 MB. Only mp4, avi, and flv formats are supported.
- Use standard Base64 encoding (with = padding). For encoding specifications, see RFC4648.
                     */
                    std::string m_videoBase64;
                    bool m_videoBase64HasBeenSet;

                    /**
                     * Liveness detection type.
- Valid values:
ACTION: action mode.
SILENT: silent mode.
- Pass in one of the two modes.
                     */
                    std::string m_livenessType;
                    bool m_livenessTypeHasBeenSet;

                    /**
                     * Controls the action sequence. Action types: 1 (open mouth), 2 (blink), 3 (nod), and 4 (shake head). You can select one or two of the four actions.
- Required when the value of `LivenessType` is `ACTION`.
- Example of passing a single action: "1".
- Example of passing multiple actions: "4,2".
- Leave this parameter empty when the value of `LivenessType` is `SILENT`.
                     */
                    std::string m_validateData;
                    bool m_validateDataHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSREQUEST_H_
