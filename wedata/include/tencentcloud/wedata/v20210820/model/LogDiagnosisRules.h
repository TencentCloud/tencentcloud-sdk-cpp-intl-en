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

#ifndef TENCENTCLOUD_WEDATA_V20210820_MODEL_LOGDIAGNOSISRULES_H_
#define TENCENTCLOUD_WEDATA_V20210820_MODEL_LOGDIAGNOSISRULES_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Wedata
    {
        namespace V20210820
        {
            namespace Model
            {
                /**
                * LogDiagnosisRules
                */
                class LogDiagnosisRules : public AbstractModel
                {
                public:
                    LogDiagnosisRules();
                    ~LogDiagnosisRules() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>id</p>
                     * @return Id <p>id</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>id</p>
                     * @param _id <p>id</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>errorCode</p>
                     * @return ErrorCode <p>errorCode</p>
                     * 
                     */
                    int64_t GetErrorCode() const;

                    /**
                     * 设置<p>errorCode</p>
                     * @param _errorCode <p>errorCode</p>
                     * 
                     */
                    void SetErrorCode(const int64_t& _errorCode);

                    /**
                     * 判断参数 ErrorCode 是否已赋值
                     * @return ErrorCode 是否已赋值
                     * 
                     */
                    bool ErrorCodeHasBeenSet() const;

                    /**
                     * 获取<p>createTime</p>
                     * @return CreateTime <p>createTime</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>createTime</p>
                     * @param _createTime <p>createTime</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>lastUpdate</p>
                     * @return LastUpdate <p>lastUpdate</p>
                     * 
                     */
                    std::string GetLastUpdate() const;

                    /**
                     * 设置<p>lastUpdate</p>
                     * @param _lastUpdate <p>lastUpdate</p>
                     * 
                     */
                    void SetLastUpdate(const std::string& _lastUpdate);

                    /**
                     * 判断参数 LastUpdate 是否已赋值
                     * @return LastUpdate 是否已赋值
                     * 
                     */
                    bool LastUpdateHasBeenSet() const;

                    /**
                     * 获取<p>owner</p>
                     * @return Owner <p>owner</p>
                     * 
                     */
                    std::string GetOwner() const;

                    /**
                     * 设置<p>owner</p>
                     * @param _owner <p>owner</p>
                     * 
                     */
                    void SetOwner(const std::string& _owner);

                    /**
                     * 判断参数 Owner 是否已赋值
                     * @return Owner 是否已赋值
                     * 
                     */
                    bool OwnerHasBeenSet() const;

                    /**
                     * 获取<p>Exception summary</p>
                     * @return ErrorTitle <p>Exception summary</p>
                     * 
                     */
                    std::string GetErrorTitle() const;

                    /**
                     * 设置<p>Exception summary</p>
                     * @param _errorTitle <p>Exception summary</p>
                     * 
                     */
                    void SetErrorTitle(const std::string& _errorTitle);

                    /**
                     * 判断参数 ErrorTitle 是否已赋值
                     * @return ErrorTitle 是否已赋值
                     * 
                     */
                    bool ErrorTitleHasBeenSet() const;

                    /**
                     * 获取<p>Exception keyword</p>
                     * @return ErrorMessage <p>Exception keyword</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置<p>Exception keyword</p>
                     * @param _errorMessage <p>Exception keyword</p>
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
                     * 获取<p>Exception cause</p>
                     * @return ErrorReason <p>Exception cause</p>
                     * 
                     */
                    std::string GetErrorReason() const;

                    /**
                     * 设置<p>Exception cause</p>
                     * @param _errorReason <p>Exception cause</p>
                     * 
                     */
                    void SetErrorReason(const std::string& _errorReason);

                    /**
                     * 判断参数 ErrorReason 是否已赋值
                     * @return ErrorReason 是否已赋值
                     * 
                     */
                    bool ErrorReasonHasBeenSet() const;

                    /**
                     * 获取<p>Solution</p>
                     * @return ErrorSolution <p>Solution</p>
                     * 
                     */
                    std::string GetErrorSolution() const;

                    /**
                     * 设置<p>Solution</p>
                     * @param _errorSolution <p>Solution</p>
                     * 
                     */
                    void SetErrorSolution(const std::string& _errorSolution);

                    /**
                     * 判断参数 ErrorSolution 是否已赋值
                     * @return ErrorSolution 是否已赋值
                     * 
                     */
                    bool ErrorSolutionHasBeenSet() const;

                    /**
                     * 获取<p>Display order</p>
                     * @return ErrorOrder <p>Display order</p>
                     * 
                     */
                    std::string GetErrorOrder() const;

                    /**
                     * 设置<p>Display order</p>
                     * @param _errorOrder <p>Display order</p>
                     * 
                     */
                    void SetErrorOrder(const std::string& _errorOrder);

                    /**
                     * 判断参数 ErrorOrder 是否已赋值
                     * @return ErrorOrder 是否已赋值
                     * 
                     */
                    bool ErrorOrderHasBeenSet() const;

                    /**
                     * 获取<p>Example</p>
                     * @return ErrorExample <p>Example</p>
                     * 
                     */
                    std::string GetErrorExample() const;

                    /**
                     * 设置<p>Example</p>
                     * @param _errorExample <p>Example</p>
                     * 
                     */
                    void SetErrorExample(const std::string& _errorExample);

                    /**
                     * 判断参数 ErrorExample 是否已赋值
                     * @return ErrorExample 是否已赋值
                     * 
                     */
                    bool ErrorExampleHasBeenSet() const;

                    /**
                     * 获取<p>Extended description</p>
                     * @return ExtToolsUrl <p>Extended description</p>
                     * 
                     */
                    std::string GetExtToolsUrl() const;

                    /**
                     * 设置<p>Extended description</p>
                     * @param _extToolsUrl <p>Extended description</p>
                     * 
                     */
                    void SetExtToolsUrl(const std::string& _extToolsUrl);

                    /**
                     * 判断参数 ExtToolsUrl 是否已赋值
                     * @return ExtToolsUrl 是否已赋值
                     * 
                     */
                    bool ExtToolsUrlHasBeenSet() const;

                    /**
                     * 获取<p>Exception level</p>
                     * @return ErrorLevel <p>Exception level</p>
                     * 
                     */
                    std::string GetErrorLevel() const;

                    /**
                     * 设置<p>Exception level</p>
                     * @param _errorLevel <p>Exception level</p>
                     * 
                     */
                    void SetErrorLevel(const std::string& _errorLevel);

                    /**
                     * 判断参数 ErrorLevel 是否已赋值
                     * @return ErrorLevel 是否已赋值
                     * 
                     */
                    bool ErrorLevelHasBeenSet() const;

                    /**
                     * 获取<p>Exception type: user/system</p>
                     * @return ErrorTypeAggregation <p>Exception type: user/system</p>
                     * 
                     */
                    std::string GetErrorTypeAggregation() const;

                    /**
                     * 设置<p>Exception type: user/system</p>
                     * @param _errorTypeAggregation <p>Exception type: user/system</p>
                     * 
                     */
                    void SetErrorTypeAggregation(const std::string& _errorTypeAggregation);

                    /**
                     * 判断参数 ErrorTypeAggregation 是否已赋值
                     * @return ErrorTypeAggregation 是否已赋值
                     * 
                     */
                    bool ErrorTypeAggregationHasBeenSet() const;

                    /**
                     * 获取<p>Exception system type</p>
                     * @return ErrorSystem <p>Exception system type</p>
                     * 
                     */
                    std::string GetErrorSystem() const;

                    /**
                     * 设置<p>Exception system type</p>
                     * @param _errorSystem <p>Exception system type</p>
                     * 
                     */
                    void SetErrorSystem(const std::string& _errorSystem);

                    /**
                     * 判断参数 ErrorSystem 是否已赋值
                     * @return ErrorSystem 是否已赋值
                     * 
                     */
                    bool ErrorSystemHasBeenSet() const;

                    /**
                     * 获取<p>Exception log source</p>
                     * @return ErrorLogSystem <p>Exception log source</p>
                     * 
                     */
                    std::string GetErrorLogSystem() const;

                    /**
                     * 设置<p>Exception log source</p>
                     * @param _errorLogSystem <p>Exception log source</p>
                     * 
                     */
                    void SetErrorLogSystem(const std::string& _errorLogSystem);

                    /**
                     * 判断参数 ErrorLogSystem 是否已赋值
                     * @return ErrorLogSystem 是否已赋值
                     * 
                     */
                    bool ErrorLogSystemHasBeenSet() const;

                private:

                    /**
                     * <p>id</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>errorCode</p>
                     */
                    int64_t m_errorCode;
                    bool m_errorCodeHasBeenSet;

                    /**
                     * <p>createTime</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>lastUpdate</p>
                     */
                    std::string m_lastUpdate;
                    bool m_lastUpdateHasBeenSet;

                    /**
                     * <p>owner</p>
                     */
                    std::string m_owner;
                    bool m_ownerHasBeenSet;

                    /**
                     * <p>Exception summary</p>
                     */
                    std::string m_errorTitle;
                    bool m_errorTitleHasBeenSet;

                    /**
                     * <p>Exception keyword</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>Exception cause</p>
                     */
                    std::string m_errorReason;
                    bool m_errorReasonHasBeenSet;

                    /**
                     * <p>Solution</p>
                     */
                    std::string m_errorSolution;
                    bool m_errorSolutionHasBeenSet;

                    /**
                     * <p>Display order</p>
                     */
                    std::string m_errorOrder;
                    bool m_errorOrderHasBeenSet;

                    /**
                     * <p>Example</p>
                     */
                    std::string m_errorExample;
                    bool m_errorExampleHasBeenSet;

                    /**
                     * <p>Extended description</p>
                     */
                    std::string m_extToolsUrl;
                    bool m_extToolsUrlHasBeenSet;

                    /**
                     * <p>Exception level</p>
                     */
                    std::string m_errorLevel;
                    bool m_errorLevelHasBeenSet;

                    /**
                     * <p>Exception type: user/system</p>
                     */
                    std::string m_errorTypeAggregation;
                    bool m_errorTypeAggregationHasBeenSet;

                    /**
                     * <p>Exception system type</p>
                     */
                    std::string m_errorSystem;
                    bool m_errorSystemHasBeenSet;

                    /**
                     * <p>Exception log source</p>
                     */
                    std::string m_errorLogSystem;
                    bool m_errorLogSystemHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WEDATA_V20210820_MODEL_LOGDIAGNOSISRULES_H_
