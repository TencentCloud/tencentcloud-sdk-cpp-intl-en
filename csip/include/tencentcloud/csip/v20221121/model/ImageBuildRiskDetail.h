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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKDETAIL_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Image build instruction risk details
                */
                class ImageBuildRiskDetail : public AbstractModel
                {
                public:
                    ImageBuildRiskDetail();
                    ~ImageBuildRiskDetail() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>Image Id.</p>
                     * @return Id <p>Image Id.</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>Image Id.</p>
                     * @param _id <p>Image Id.</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>Build risk rule Id.</p>
                     * @return RuleId <p>Build risk rule Id.</p>
                     * 
                     */
                    uint64_t GetRuleId() const;

                    /**
                     * 设置<p>Build risk rule Id.</p>
                     * @param _ruleId <p>Build risk rule Id.</p>
                     * 
                     */
                    void SetRuleId(const uint64_t& _ruleId);

                    /**
                     * 判断参数 RuleId 是否已赋值
                     * @return RuleId 是否已赋值
                     * 
                     */
                    bool RuleIdHasBeenSet() const;

                    /**
                     * 获取<p>Rule name.</p>
                     * @return RuleName <p>Rule name.</p>
                     * 
                     */
                    std::string GetRuleName() const;

                    /**
                     * 设置<p>Rule name.</p>
                     * @param _ruleName <p>Rule name.</p>
                     * 
                     */
                    void SetRuleName(const std::string& _ruleName);

                    /**
                     * 判断参数 RuleName 是否已赋值
                     * @return RuleName 是否已赋值
                     * 
                     */
                    bool RuleNameHasBeenSet() const;

                    /**
                     * 获取<p>Rule description.</p>
                     * @return Description <p>Rule description.</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>Rule description.</p>
                     * @param _description <p>Rule description.</p>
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
                     * 获取<p>Instruction content.</p>
                     * @return Instruction <p>Instruction content.</p>
                     * 
                     */
                    std::string GetInstruction() const;

                    /**
                     * 设置<p>Instruction content.</p>
                     * @param _instruction <p>Instruction content.</p>
                     * 
                     */
                    void SetInstruction(const std::string& _instruction);

                    /**
                     * 判断参数 Instruction 是否已赋值
                     * @return Instruction 是否已赋值
                     * 
                     */
                    bool InstructionHasBeenSet() const;

                    /**
                     * 获取<p>Image ID.</p>
                     * @return ImageId <p>Image ID.</p>
                     * 
                     */
                    uint64_t GetImageId() const;

                    /**
                     * 设置<p>Image ID.</p>
                     * @param _imageId <p>Image ID.</p>
                     * 
                     */
                    void SetImageId(const uint64_t& _imageId);

                    /**
                     * 判断参数 ImageId 是否已赋值
                     * @return ImageId 是否已赋值
                     * 
                     */
                    bool ImageIdHasBeenSet() const;

                    /**
                     * 获取<p>Image layer Id.</p>
                     * @return LayerId <p>Image layer Id.</p>
                     * 
                     */
                    std::string GetLayerId() const;

                    /**
                     * 设置<p>Image layer Id.</p>
                     * @param _layerId <p>Image layer Id.</p>
                     * 
                     */
                    void SetLayerId(const std::string& _layerId);

                    /**
                     * 判断参数 LayerId 是否已赋值
                     * @return LayerId 是否已赋值
                     * 
                     */
                    bool LayerIdHasBeenSet() const;

                    /**
                     * 获取<p>Image layer sequence number.</p>
                     * @return LayerIndex <p>Image layer sequence number.</p>
                     * 
                     */
                    uint64_t GetLayerIndex() const;

                    /**
                     * 设置<p>Image layer sequence number.</p>
                     * @param _layerIndex <p>Image layer sequence number.</p>
                     * 
                     */
                    void SetLayerIndex(const uint64_t& _layerIndex);

                    /**
                     * 判断参数 LayerIndex 是否已赋值
                     * @return LayerIndex 是否已赋值
                     * 
                     */
                    bool LayerIndexHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p><p>Enumeration values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * @return Level <p>Risk level.</p><p>Enumeration values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * 
                     */
                    std::string GetLevel() const;

                    /**
                     * 设置<p>Risk level.</p><p>Enumeration values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * @param _level <p>Risk level.</p><p>Enumeration values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * 
                     */
                    void SetLevel(const std::string& _level);

                    /**
                     * 判断参数 Level 是否已赋值
                     * @return Level 是否已赋值
                     * 
                     */
                    bool LevelHasBeenSet() const;

                    /**
                     * 获取<p>Number of affected repository images.</p>
                     * @return AffectedRegistryImageCount <p>Number of affected repository images.</p>
                     * 
                     */
                    uint64_t GetAffectedRegistryImageCount() const;

                    /**
                     * 设置<p>Number of affected repository images.</p>
                     * @param _affectedRegistryImageCount <p>Number of affected repository images.</p>
                     * 
                     */
                    void SetAffectedRegistryImageCount(const uint64_t& _affectedRegistryImageCount);

                    /**
                     * 判断参数 AffectedRegistryImageCount 是否已赋值
                     * @return AffectedRegistryImageCount 是否已赋值
                     * 
                     */
                    bool AffectedRegistryImageCountHasBeenSet() const;

                    /**
                     * 获取<p>Number of affected CICD images.</p>
                     * @return AffectedCICDImageCount <p>Number of affected CICD images.</p>
                     * 
                     */
                    uint64_t GetAffectedCICDImageCount() const;

                    /**
                     * 设置<p>Number of affected CICD images.</p>
                     * @param _affectedCICDImageCount <p>Number of affected CICD images.</p>
                     * 
                     */
                    void SetAffectedCICDImageCount(const uint64_t& _affectedCICDImageCount);

                    /**
                     * 判断参数 AffectedCICDImageCount 是否已赋值
                     * @return AffectedCICDImageCount 是否已赋值
                     * 
                     */
                    bool AffectedCICDImageCountHasBeenSet() const;

                    /**
                     * 获取<p>Time when the risk was first discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return FirstFoundTime <p>Time when the risk was first discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetFirstFoundTime() const;

                    /**
                     * 设置<p>Time when the risk was first discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _firstFoundTime <p>Time when the risk was first discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetFirstFoundTime(const std::string& _firstFoundTime);

                    /**
                     * 判断参数 FirstFoundTime 是否已赋值
                     * @return FirstFoundTime 是否已赋值
                     * 
                     */
                    bool FirstFoundTimeHasBeenSet() const;

                    /**
                     * 获取<p>Time when the risk was last discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LatestFoundTime <p>Time when the risk was last discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLatestFoundTime() const;

                    /**
                     * 设置<p>Time when the risk was last discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _latestFoundTime <p>Time when the risk was last discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetLatestFoundTime(const std::string& _latestFoundTime);

                    /**
                     * 判断参数 LatestFoundTime 是否已赋值
                     * @return LatestFoundTime 是否已赋值
                     * 
                     */
                    bool LatestFoundTimeHasBeenSet() const;

                    /**
                     * 获取<p>Remediation suggestion.</p>
                     * @return FixSuggestion <p>Remediation suggestion.</p>
                     * 
                     */
                    std::string GetFixSuggestion() const;

                    /**
                     * 设置<p>Remediation suggestion.</p>
                     * @param _fixSuggestion <p>Remediation suggestion.</p>
                     * 
                     */
                    void SetFixSuggestion(const std::string& _fixSuggestion);

                    /**
                     * 判断参数 FixSuggestion 是否已赋值
                     * @return FixSuggestion 是否已赋值
                     * 
                     */
                    bool FixSuggestionHasBeenSet() const;

                    /**
                     * 获取<p>Image name.</p>
                     * @return ImageName <p>Image name.</p>
                     * 
                     */
                    std::string GetImageName() const;

                    /**
                     * 设置<p>Image name.</p>
                     * @param _imageName <p>Image name.</p>
                     * 
                     */
                    void SetImageName(const std::string& _imageName);

                    /**
                     * 判断参数 ImageName 是否已赋值
                     * @return ImageName 是否已赋值
                     * 
                     */
                    bool ImageNameHasBeenSet() const;

                    /**
                     * 获取<p>Image Tag.</p>
                     * @return ImageTag <p>Image Tag.</p>
                     * 
                     */
                    std::string GetImageTag() const;

                    /**
                     * 设置<p>Image Tag.</p>
                     * @param _imageTag <p>Image Tag.</p>
                     * 
                     */
                    void SetImageTag(const std::string& _imageTag);

                    /**
                     * 判断参数 ImageTag 是否已赋值
                     * @return ImageTag 是否已赋值
                     * 
                     */
                    bool ImageTagHasBeenSet() const;

                private:

                    /**
                     * <p>Image Id.</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Build risk rule Id.</p>
                     */
                    uint64_t m_ruleId;
                    bool m_ruleIdHasBeenSet;

                    /**
                     * <p>Rule name.</p>
                     */
                    std::string m_ruleName;
                    bool m_ruleNameHasBeenSet;

                    /**
                     * <p>Rule description.</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>Instruction content.</p>
                     */
                    std::string m_instruction;
                    bool m_instructionHasBeenSet;

                    /**
                     * <p>Image ID.</p>
                     */
                    uint64_t m_imageId;
                    bool m_imageIdHasBeenSet;

                    /**
                     * <p>Image layer Id.</p>
                     */
                    std::string m_layerId;
                    bool m_layerIdHasBeenSet;

                    /**
                     * <p>Image layer sequence number.</p>
                     */
                    uint64_t m_layerIndex;
                    bool m_layerIndexHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Enumeration values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     */
                    std::string m_level;
                    bool m_levelHasBeenSet;

                    /**
                     * <p>Number of affected repository images.</p>
                     */
                    uint64_t m_affectedRegistryImageCount;
                    bool m_affectedRegistryImageCountHasBeenSet;

                    /**
                     * <p>Number of affected CICD images.</p>
                     */
                    uint64_t m_affectedCICDImageCount;
                    bool m_affectedCICDImageCountHasBeenSet;

                    /**
                     * <p>Time when the risk was first discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_firstFoundTime;
                    bool m_firstFoundTimeHasBeenSet;

                    /**
                     * <p>Time when the risk was last discovered.</p><p>Parameter format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_latestFoundTime;
                    bool m_latestFoundTimeHasBeenSet;

                    /**
                     * <p>Remediation suggestion.</p>
                     */
                    std::string m_fixSuggestion;
                    bool m_fixSuggestionHasBeenSet;

                    /**
                     * <p>Image name.</p>
                     */
                    std::string m_imageName;
                    bool m_imageNameHasBeenSet;

                    /**
                     * <p>Image Tag.</p>
                     */
                    std::string m_imageTag;
                    bool m_imageTagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGEBUILDRISKDETAIL_H_
