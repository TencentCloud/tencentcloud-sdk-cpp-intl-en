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

#ifndef TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSRESPONSE_H_
#define TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSRESPONSE_H_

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
                * CompareFaceLiveness response structure.
                */
                class CompareFaceLivenessResponse : public AbstractModel
                {
                public:
                    CompareFaceLivenessResponse();
                    ~CompareFaceLivenessResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取Business error code.
- If the returned value is "Success", liveness detection and face comparison are passed, and the person is determined to be the same.
- If the returned value is "FailedOperation.CompareLowSimilarity", liveness detection is passed, but the face comparison similarity is lower than 70, and the person is determined not to be the same.
- For other errors, see [Liveness face comparison (pure API) error codes](https://www.tencentcloud.com/zh/document/product/1061/55390?lang=zh&pg=#97df7537-87fe-4266-87e9-02c816d41ee2)
                     * @return Result Business error code.
- If the returned value is "Success", liveness detection and face comparison are passed, and the person is determined to be the same.
- If the returned value is "FailedOperation.CompareLowSimilarity", liveness detection is passed, but the face comparison similarity is lower than 70, and the person is determined not to be the same.
- For other errors, see [Liveness face comparison (pure API) error codes](https://www.tencentcloud.com/zh/document/product/1061/55390?lang=zh&pg=#97df7537-87fe-4266-87e9-02c816d41ee2)
                     * 
                     */
                    std::string GetResult() const;

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取Business result description.
                     * @return Description Business result description.
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取This value indicates the face comparison similarity, with a value range of [0.00, 100.00].
- The false pass rate is one in a thousand at a threshold of 70 and one in ten thousand at a threshold of 80.
- This value is valid only when the value of `Result` is "Success" or "FailedOperation.CompareLowSimilarity".
                     * @return Sim This value indicates the face comparison similarity, with a value range of [0.00, 100.00].
- The false pass rate is one in a thousand at a threshold of 70 and one in ten thousand at a threshold of 80.
- This value is valid only when the value of `Result` is "Success" or "FailedOperation.CompareLowSimilarity".
                     * 
                     */
                    double GetSim() const;

                    /**
                     * 判断参数 Sim 是否已赋值
                     * @return Sim 是否已赋值
                     * 
                     */
                    bool SimHasBeenSet() const;

                    /**
                     * 获取Best screenshot of the video after verification passes. The image is a BASE64-encoded value in jpg format.
                     * @return BestFrameBase64 Best screenshot of the video after verification passes. The image is a BASE64-encoded value in jpg format.
                     * 
                     */
                    std::string GetBestFrameBase64() const;

                    /**
                     * 判断参数 BestFrameBase64 是否已赋值
                     * @return BestFrameBase64 是否已赋值
                     * 
                     */
                    bool BestFrameBase64HasBeenSet() const;

                private:

                    /**
                     * Business error code.
- If the returned value is "Success", liveness detection and face comparison are passed, and the person is determined to be the same.
- If the returned value is "FailedOperation.CompareLowSimilarity", liveness detection is passed, but the face comparison similarity is lower than 70, and the person is determined not to be the same.
- For other errors, see [Liveness face comparison (pure API) error codes](https://www.tencentcloud.com/zh/document/product/1061/55390?lang=zh&pg=#97df7537-87fe-4266-87e9-02c816d41ee2)
                     */
                    std::string m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * Business result description.
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * This value indicates the face comparison similarity, with a value range of [0.00, 100.00].
- The false pass rate is one in a thousand at a threshold of 70 and one in ten thousand at a threshold of 80.
- This value is valid only when the value of `Result` is "Success" or "FailedOperation.CompareLowSimilarity".
                     */
                    double m_sim;
                    bool m_simHasBeenSet;

                    /**
                     * Best screenshot of the video after verification passes. The image is a BASE64-encoded value in jpg format.
                     */
                    std::string m_bestFrameBase64;
                    bool m_bestFrameBase64HasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_FACEID_V20180301_MODEL_COMPAREFACELIVENESSRESPONSE_H_
