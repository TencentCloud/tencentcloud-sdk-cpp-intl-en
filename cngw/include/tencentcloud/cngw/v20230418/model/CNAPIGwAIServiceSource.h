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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCE_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/CNAPIGwAIServiceSourceInfo.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI service source.
                */
                class CNAPIGwAIServiceSource : public AbstractModel
                {
                public:
                    CNAPIGwAIServiceSource();
                    ~CNAPIGwAIServiceSource() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Service source.</p>
                     * @return SourceName <p>Service source.</p>
                     * 
                     */
                    std::string GetSourceName() const;

                    /**
                     * 设置<p>Service source.</p>
                     * @param _sourceName <p>Service source.</p>
                     * 
                     */
                    void SetSourceName(const std::string& _sourceName);

                    /**
                     * 判断参数 SourceName 是否已赋值
                     * @return SourceName 是否已赋值
                     * 
                     */
                    bool SourceNameHasBeenSet() const;

                    /**
                     * 获取<p>Service ID.</p>
                     * @return SourceId <p>Service ID.</p>
                     * 
                     */
                    std::string GetSourceId() const;

                    /**
                     * 设置<p>Service ID.</p>
                     * @param _sourceId <p>Service ID.</p>
                     * 
                     */
                    void SetSourceId(const std::string& _sourceId);

                    /**
                     * 判断参数 SourceId 是否已赋值
                     * @return SourceId 是否已赋值
                     * 
                     */
                    bool SourceIdHasBeenSet() const;

                    /**
                     * 获取<p>Source type.</p>
                     * @return SourceType <p>Source type.</p>
                     * 
                     */
                    std::string GetSourceType() const;

                    /**
                     * 设置<p>Source type.</p>
                     * @param _sourceType <p>Source type.</p>
                     * 
                     */
                    void SetSourceType(const std::string& _sourceType);

                    /**
                     * 判断参数 SourceType 是否已赋值
                     * @return SourceType 是否已赋值
                     * 
                     */
                    bool SourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Source product.</p>
                     * @return SourceProduct <p>Source product.</p>
                     * 
                     */
                    std::string GetSourceProduct() const;

                    /**
                     * 设置<p>Source product.</p>
                     * @param _sourceProduct <p>Source product.</p>
                     * 
                     */
                    void SetSourceProduct(const std::string& _sourceProduct);

                    /**
                     * 判断参数 SourceProduct 是否已赋值
                     * @return SourceProduct 是否已赋值
                     * 
                     */
                    bool SourceProductHasBeenSet() const;

                    /**
                     * 获取<p>Source configuration information.</p>
                     * @return SourceInfo <p>Source configuration information.</p>
                     * 
                     */
                    CNAPIGwAIServiceSourceInfo GetSourceInfo() const;

                    /**
                     * 设置<p>Source configuration information.</p>
                     * @param _sourceInfo <p>Source configuration information.</p>
                     * 
                     */
                    void SetSourceInfo(const CNAPIGwAIServiceSourceInfo& _sourceInfo);

                    /**
                     * 判断参数 SourceInfo 是否已赋值
                     * @return SourceInfo 是否已赋值
                     * 
                     */
                    bool SourceInfoHasBeenSet() const;

                    /**
                     * 获取<p>Description.</p>
                     * @return Description <p>Description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Description.</p>
                     * @param _description <p>Description.</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>Creation time.</p>
                     * @return CreateTime <p>Creation time.</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>Creation time.</p>
                     * @param _createTime <p>Creation time.</p>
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
                     * 获取<p>Update time.</p>
                     * @return UpdateTime <p>Update time.</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>Update time.</p>
                     * @param _updateTime <p>Update time.</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>Connection detection version.</p>
                     * @return ProbeVersion <p>Connection detection version.</p>
                     * 
                     */
                    std::string GetProbeVersion() const;

                    /**
                     * 设置<p>Connection detection version.</p>
                     * @param _probeVersion <p>Connection detection version.</p>
                     * 
                     */
                    void SetProbeVersion(const std::string& _probeVersion);

                    /**
                     * 判断参数 ProbeVersion 是否已赋值
                     * @return ProbeVersion 是否已赋值
                     * 
                     */
                    bool ProbeVersionHasBeenSet() const;

                private:

                    /**
                     * <p>Service source.</p>
                     */
                    std::string m_sourceName;
                    bool m_sourceNameHasBeenSet;

                    /**
                     * <p>Service ID.</p>
                     */
                    std::string m_sourceId;
                    bool m_sourceIdHasBeenSet;

                    /**
                     * <p>Source type.</p>
                     */
                    std::string m_sourceType;
                    bool m_sourceTypeHasBeenSet;

                    /**
                     * <p>Source product.</p>
                     */
                    std::string m_sourceProduct;
                    bool m_sourceProductHasBeenSet;

                    /**
                     * <p>Source configuration information.</p>
                     */
                    CNAPIGwAIServiceSourceInfo m_sourceInfo;
                    bool m_sourceInfoHasBeenSet;

                    /**
                     * <p>Description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Creation time.</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>Update time.</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>Connection detection version.</p>
                     */
                    std::string m_probeVersion;
                    bool m_probeVersionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CNAPIGWAISERVICESOURCE_H_
