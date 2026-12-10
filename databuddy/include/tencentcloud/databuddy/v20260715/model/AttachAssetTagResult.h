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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Tagging result of a single asset.
                */
                class AttachAssetTagResult : public AbstractModel
                {
                public:
                    AttachAssetTagResult();
                    ~AttachAssetTagResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Indicates whether the asset is successfully tagged.
                     * @return Success Indicates whether the asset is successfully tagged.
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置Indicates whether the asset is successfully tagged.
                     * @param _success Indicates whether the asset is successfully tagged.
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取Error message if failed, empty if succeeded.
                     * @return Message Error message if failed, empty if succeeded.
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置Error message if failed, empty if succeeded.
                     * @param _message Error message if failed, empty if succeeded.
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                private:

                    /**
                     * Indicates whether the asset is successfully tagged.
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * Error message if failed, empty if succeeded.
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_
