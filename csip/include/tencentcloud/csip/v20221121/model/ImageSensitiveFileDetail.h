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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEDETAIL_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEDETAIL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/ImageSensitiveFileMatchDetail.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * Image sensitive file information details
                */
                class ImageSensitiveFileDetail : public AbstractModel
                {
                public:
                    ImageSensitiveFileDetail();
                    ~ImageSensitiveFileDetail() = default;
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
                     * 获取<p>Sensitive file path.</p>
                     * @return FilePath <p>Sensitive file path.</p>
                     * 
                     */
                    std::string GetFilePath() const;

                    /**
                     * 设置<p>Sensitive file path.</p>
                     * @param _filePath <p>Sensitive file path.</p>
                     * 
                     */
                    void SetFilePath(const std::string& _filePath);

                    /**
                     * 判断参数 FilePath 是否已赋值
                     * @return FilePath 是否已赋值
                     * 
                     */
                    bool FilePathHasBeenSet() const;

                    /**
                     * 获取<p>Sensitive file name.</p>
                     * @return FileName <p>Sensitive file name.</p>
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置<p>Sensitive file name.</p>
                     * @param _fileName <p>Sensitive file name.</p>
                     * 
                     */
                    void SetFileName(const std::string& _fileName);

                    /**
                     * 判断参数 FileName 是否已赋值
                     * @return FileName 是否已赋值
                     * 
                     */
                    bool FileNameHasBeenSet() const;

                    /**
                     * 获取<p>md5 of the sensitive file.</p>
                     * @return FileMd5 <p>md5 of the sensitive file.</p>
                     * 
                     */
                    std::string GetFileMd5() const;

                    /**
                     * 设置<p>md5 of the sensitive file.</p>
                     * @param _fileMd5 <p>md5 of the sensitive file.</p>
                     * 
                     */
                    void SetFileMd5(const std::string& _fileMd5);

                    /**
                     * 判断参数 FileMd5 是否已赋值
                     * @return FileMd5 是否已赋值
                     * 
                     */
                    bool FileMd5HasBeenSet() const;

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
                     * 获取<p>Hit rule category.</p>
                     * @return Category <p>Hit rule category.</p>
                     * 
                     */
                    std::vector<std::string> GetCategory() const;

                    /**
                     * 设置<p>Hit rule category.</p>
                     * @param _category <p>Hit rule category.</p>
                     * 
                     */
                    void SetCategory(const std::vector<std::string>& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取<p>Risk level.</p><p>Valid values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * @return Level <p>Risk level.</p><p>Valid values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * 
                     */
                    std::string GetLevel() const;

                    /**
                     * 设置<p>Risk level.</p><p>Valid values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     * @param _level <p>Risk level.</p><p>Valid values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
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
                     * 获取<p>Time when the risk is first detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @return FirstFoundTime <p>Time when the risk is first detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetFirstFoundTime() const;

                    /**
                     * 设置<p>Time when the risk is first detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _firstFoundTime <p>Time when the risk is first detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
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
                     * 获取<p>Time when the risk is last detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LatestFoundTime <p>Time when the risk is last detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLatestFoundTime() const;

                    /**
                     * 设置<p>Time when the risk is last detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _latestFoundTime <p>Time when the risk is last detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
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
                     * 获取<p>Sensitive file hit details.</p>
                     * @return MatchDetails <p>Sensitive file hit details.</p>
                     * 
                     */
                    std::vector<ImageSensitiveFileMatchDetail> GetMatchDetails() const;

                    /**
                     * 设置<p>Sensitive file hit details.</p>
                     * @param _matchDetails <p>Sensitive file hit details.</p>
                     * 
                     */
                    void SetMatchDetails(const std::vector<ImageSensitiveFileMatchDetail>& _matchDetails);

                    /**
                     * 判断参数 MatchDetails 是否已赋值
                     * @return MatchDetails 是否已赋值
                     * 
                     */
                    bool MatchDetailsHasBeenSet() const;

                    /**
                     * 获取<p>Sensitive file aggregation id.</p>
                     * @return SecretFileAggId <p>Sensitive file aggregation id.</p>
                     * 
                     */
                    std::string GetSecretFileAggId() const;

                    /**
                     * 设置<p>Sensitive file aggregation id.</p>
                     * @param _secretFileAggId <p>Sensitive file aggregation id.</p>
                     * 
                     */
                    void SetSecretFileAggId(const std::string& _secretFileAggId);

                    /**
                     * 判断参数 SecretFileAggId 是否已赋值
                     * @return SecretFileAggId 是否已赋值
                     * 
                     */
                    bool SecretFileAggIdHasBeenSet() const;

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

                private:

                    /**
                     * <p>Image Id.</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>Sensitive file path.</p>
                     */
                    std::string m_filePath;
                    bool m_filePathHasBeenSet;

                    /**
                     * <p>Sensitive file name.</p>
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                    /**
                     * <p>md5 of the sensitive file.</p>
                     */
                    std::string m_fileMd5;
                    bool m_fileMd5HasBeenSet;

                    /**
                     * <p>Image layer Id.</p>
                     */
                    std::string m_layerId;
                    bool m_layerIdHasBeenSet;

                    /**
                     * <p>Hit rule category.</p>
                     */
                    std::vector<std::string> m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * <p>Risk level.</p><p>Valid values:</p><ul><li>1: Low risk</li><li>2: Medium risk</li><li>3: High risk</li><li>4: Critical risk</li></ul>
                     */
                    std::string m_level;
                    bool m_levelHasBeenSet;

                    /**
                     * <p>Time when the risk is first detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_firstFoundTime;
                    bool m_firstFoundTimeHasBeenSet;

                    /**
                     * <p>Time when the risk is last detected.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_latestFoundTime;
                    bool m_latestFoundTimeHasBeenSet;

                    /**
                     * <p>Sensitive file hit details.</p>
                     */
                    std::vector<ImageSensitiveFileMatchDetail> m_matchDetails;
                    bool m_matchDetailsHasBeenSet;

                    /**
                     * <p>Sensitive file aggregation id.</p>
                     */
                    std::string m_secretFileAggId;
                    bool m_secretFileAggIdHasBeenSet;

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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGESENSITIVEFILEDETAIL_H_
