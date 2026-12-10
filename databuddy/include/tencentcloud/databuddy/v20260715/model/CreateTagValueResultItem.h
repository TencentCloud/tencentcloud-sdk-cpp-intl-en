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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_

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
                * Result of creating a single tag value
                */
                class CreateTagValueResultItem : public AbstractModel
                {
                public:
                    CreateTagValueResultItem();
                    ~CreateTagValueResultItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag value content (backfilled with the request parameter TagValues[].TagValue)
                     * @return TagValue Tag value content (backfilled with the request parameter TagValues[].TagValue)
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置Tag value content (backfilled with the request parameter TagValues[].TagValue)
                     * @param _tagValue Tag value content (backfilled with the request parameter TagValues[].TagValue)
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取Tag value ID. It is non-zero when Result=1, and 0 when Result=2.
                     * @return TagValueId Tag value ID. It is non-zero when Result=1, and 0 when Result=2.
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置Tag value ID. It is non-zero when Result=1, and 0 when Result=2.
                     * @param _tagValueId Tag value ID. It is non-zero when Result=1, and 0 when Result=2.
                     * 
                     */
                    void SetTagValueId(const std::string& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取Status code of the processing result. 1-Success, 2-Failure.
                     * @return Result Status code of the processing result. 1-Success, 2-Failure.
                     * 
                     */
                    int64_t GetResult() const;

                    /**
                     * 设置Status code of the processing result. 1-Success, 2-Failure.
                     * @param _result Status code of the processing result. 1-Success, 2-Failure.
                     * 
                     */
                    void SetResult(const int64_t& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取Indicates whether it is newly added this time. True-Newly created this time, false-Existing and reused.
                     * @return IsNewAdd Indicates whether it is newly added this time. True-Newly created this time, false-Existing and reused.
                     * 
                     */
                    bool GetIsNewAdd() const;

                    /**
                     * 设置Indicates whether it is newly added this time. True-Newly created this time, false-Existing and reused.
                     * @param _isNewAdd Indicates whether it is newly added this time. True-Newly created this time, false-Existing and reused.
                     * 
                     */
                    void SetIsNewAdd(const bool& _isNewAdd);

                    /**
                     * 判断参数 IsNewAdd 是否已赋值
                     * @return IsNewAdd 是否已赋值
                     * 
                     */
                    bool IsNewAddHasBeenSet() const;

                    /**
                     * 获取Error code of the failure (non-empty when Result=2)
                     * @return ErrorCode Error code of the failure (non-empty when Result=2)
                     * 
                     */
                    std::string GetErrorCode() const;

                    /**
                     * 设置Error code of the failure (non-empty when Result=2)
                     * @param _errorCode Error code of the failure (non-empty when Result=2)
                     * 
                     */
                    void SetErrorCode(const std::string& _errorCode);

                    /**
                     * 判断参数 ErrorCode 是否已赋值
                     * @return ErrorCode 是否已赋值
                     * 
                     */
                    bool ErrorCodeHasBeenSet() const;

                    /**
                     * 获取Error message of the failure (non-empty when Result=2)
                     * @return ErrorMessage Error message of the failure (non-empty when Result=2)
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置Error message of the failure (non-empty when Result=2)
                     * @param _errorMessage Error message of the failure (non-empty when Result=2)
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                private:

                    /**
                     * Tag value content (backfilled with the request parameter TagValues[].TagValue)
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * Tag value ID. It is non-zero when Result=1, and 0 when Result=2.
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * Status code of the processing result. 1-Success, 2-Failure.
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * Indicates whether it is newly added this time. True-Newly created this time, false-Existing and reused.
                     */
                    bool m_isNewAdd;
                    bool m_isNewAddHasBeenSet;

                    /**
                     * Error code of the failure (non-empty when Result=2)
                     */
                    std::string m_errorCode;
                    bool m_errorCodeHasBeenSet;

                    /**
                     * Error message of the failure (non-empty when Result=2)
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_
