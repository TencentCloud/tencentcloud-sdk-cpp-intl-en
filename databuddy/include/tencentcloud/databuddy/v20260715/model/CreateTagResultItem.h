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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagValueResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * Result of creating a single tag
                */
                class CreateTagResultItem : public AbstractModel
                {
                public:
                    CreateTagResultItem();
                    ~CreateTagResultItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Tag name (backfilled from the request parameter Tags[].Name)
                     * @return TagName Tag name (backfilled from the request parameter Tags[].Name)
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置Tag name (backfilled from the request parameter Tags[].Name)
                     * @param _tagName Tag name (backfilled from the request parameter Tags[].Name)
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取Tag ID. It is non-zero when Result=1, and 0 when Result=2.
                     * @return TagId Tag ID. It is non-zero when Result=1, and 0 when Result=2.
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置Tag ID. It is non-zero when Result=1, and 0 when Result=2.
                     * @param _tagId Tag ID. It is non-zero when Result=1, and 0 when Result=2.
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取Status code of the processing result. 1-Success (including reuse of the same name), 2-Failure.
                     * @return Result Status code of the processing result. 1-Success (including reuse of the same name), 2-Failure.
                     * 
                     */
                    int64_t GetResult() const;

                    /**
                     * 设置Status code of the processing result. 1-Success (including reuse of the same name), 2-Failure.
                     * @param _result Status code of the processing result. 1-Success (including reuse of the same name), 2-Failure.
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
                     * 获取Indicates whether it is newly added this time. True-Newly created this time, false-Reused because the same name already exists.
                     * @return IsNewAdd Indicates whether it is newly added this time. True-Newly created this time, false-Reused because the same name already exists.
                     * 
                     */
                    bool GetIsNewAdd() const;

                    /**
                     * 设置Indicates whether it is newly added this time. True-Newly created this time, false-Reused because the same name already exists.
                     * @param _isNewAdd Indicates whether it is newly added this time. True-Newly created this time, false-Reused because the same name already exists.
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

                    /**
                     * 获取Creation result of tag values under this tag (the order corresponds to the request parameter Tags[i].TagValues[])
                     * @return TagValues Creation result of tag values under this tag (the order corresponds to the request parameter Tags[i].TagValues[])
                     * 
                     */
                    std::vector<CreateTagValueResultItem> GetTagValues() const;

                    /**
                     * 设置Creation result of tag values under this tag (the order corresponds to the request parameter Tags[i].TagValues[])
                     * @param _tagValues Creation result of tag values under this tag (the order corresponds to the request parameter Tags[i].TagValues[])
                     * 
                     */
                    void SetTagValues(const std::vector<CreateTagValueResultItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                private:

                    /**
                     * Tag name (backfilled from the request parameter Tags[].Name)
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * Tag ID. It is non-zero when Result=1, and 0 when Result=2.
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * Status code of the processing result. 1-Success (including reuse of the same name), 2-Failure.
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * Indicates whether it is newly added this time. True-Newly created this time, false-Reused because the same name already exists.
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

                    /**
                     * Creation result of tag values under this tag (the order corresponds to the request parameter Tags[i].TagValues[])
                     */
                    std::vector<CreateTagValueResultItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_
