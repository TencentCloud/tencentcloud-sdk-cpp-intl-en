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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGECICDACCESSTOKEN_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGECICDACCESSTOKEN_H_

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
                * token for accessing the container image CI/CD.
                */
                class ImageCICDAccessToken : public AbstractModel
                {
                public:
                    ImageCICDAccessToken();
                    ~ImageCICDAccessToken() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>CI/CD Token Id</p>
                     * @return Id <p>CI/CD Token Id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>CI/CD Token Id</p>
                     * @param _id <p>CI/CD Token Id</p>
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
                     * 获取<p>CI/CD name.</p>
                     * @return Name <p>CI/CD name.</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>CI/CD name.</p>
                     * @param _name <p>CI/CD name.</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>Desensitized CI/CD Token.</p>
                     * @return Token <p>Desensitized CI/CD Token.</p>
                     * 
                     */
                    std::string GetToken() const;

                    /**
                     * 设置<p>Desensitized CI/CD Token.</p>
                     * @param _token <p>Desensitized CI/CD Token.</p>
                     * 
                     */
                    void SetToken(const std::string& _token);

                    /**
                     * 判断参数 Token 是否已赋值
                     * @return Token 是否已赋值
                     * 
                     */
                    bool TokenHasBeenSet() const;

                    /**
                     * 获取<p>Retention period of scan results.</p><p>Unit: day.</p>
                     * @return Period <p>Retention period of scan results.</p><p>Unit: day.</p>
                     * 
                     */
                    uint64_t GetPeriod() const;

                    /**
                     * 设置<p>Retention period of scan results.</p><p>Unit: day.</p>
                     * @param _period <p>Retention period of scan results.</p><p>Unit: day.</p>
                     * 
                     */
                    void SetPeriod(const uint64_t& _period);

                    /**
                     * 判断参数 Period 是否已赋值
                     * @return Period 是否已赋值
                     * 
                     */
                    bool PeriodHasBeenSet() const;

                    /**
                     * 获取<p>Number of scanned images.</p>
                     * @return ImageCnt <p>Number of scanned images.</p>
                     * 
                     */
                    uint64_t GetImageCnt() const;

                    /**
                     * 设置<p>Number of scanned images.</p>
                     * @param _imageCnt <p>Number of scanned images.</p>
                     * 
                     */
                    void SetImageCnt(const uint64_t& _imageCnt);

                    /**
                     * 判断参数 ImageCnt 是否已赋值
                     * @return ImageCnt 是否已赋值
                     * 
                     */
                    bool ImageCntHasBeenSet() const;

                    /**
                     * 获取<p>Number of scanned files.</p>
                     * @return IaCFileCnt <p>Number of scanned files.</p>
                     * 
                     */
                    uint64_t GetIaCFileCnt() const;

                    /**
                     * 设置<p>Number of scanned files.</p>
                     * @param _iaCFileCnt <p>Number of scanned files.</p>
                     * 
                     */
                    void SetIaCFileCnt(const uint64_t& _iaCFileCnt);

                    /**
                     * 判断参数 IaCFileCnt 是否已赋值
                     * @return IaCFileCnt 是否已赋值
                     * 
                     */
                    bool IaCFileCntHasBeenSet() const;

                    /**
                     * 获取<p>Account name.</p>
                     * @return OwnerAccountName <p>Account name.</p>
                     * 
                     */
                    std::string GetOwnerAccountName() const;

                    /**
                     * 设置<p>Account name.</p>
                     * @param _ownerAccountName <p>Account name.</p>
                     * 
                     */
                    void SetOwnerAccountName(const std::string& _ownerAccountName);

                    /**
                     * 判断参数 OwnerAccountName 是否已赋值
                     * @return OwnerAccountName 是否已赋值
                     * 
                     */
                    bool OwnerAccountNameHasBeenSet() const;

                    /**
                     * 获取<p>Account uin.</p>
                     * @return OwnerUin <p>Account uin.</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>Account uin.</p>
                     * @param _ownerUin <p>Account uin.</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>Account appid.</p>
                     * @return OwnerAppId <p>Account appid.</p>
                     * 
                     */
                    uint64_t GetOwnerAppId() const;

                    /**
                     * 设置<p>Account appid.</p>
                     * @param _ownerAppId <p>Account appid.</p>
                     * 
                     */
                    void SetOwnerAppId(const uint64_t& _ownerAppId);

                    /**
                     * 判断参数 OwnerAppId 是否已赋值
                     * @return OwnerAppId 是否已赋值
                     * 
                     */
                    bool OwnerAppIdHasBeenSet() const;

                    /**
                     * 获取<p>Latest scan status.</p><p>Valid values:</p><ul><li>NOT_SCANNED: Not scanned</li><li>SCANNING: Scanning</li><li>SCAN_EXCEPTION: Scan exception</li><li>FINISHED: Scanned</li></ul>
                     * @return LastScanStatus <p>Latest scan status.</p><p>Valid values:</p><ul><li>NOT_SCANNED: Not scanned</li><li>SCANNING: Scanning</li><li>SCAN_EXCEPTION: Scan exception</li><li>FINISHED: Scanned</li></ul>
                     * 
                     */
                    std::string GetLastScanStatus() const;

                    /**
                     * 设置<p>Latest scan status.</p><p>Valid values:</p><ul><li>NOT_SCANNED: Not scanned</li><li>SCANNING: Scanning</li><li>SCAN_EXCEPTION: Scan exception</li><li>FINISHED: Scanned</li></ul>
                     * @param _lastScanStatus <p>Latest scan status.</p><p>Valid values:</p><ul><li>NOT_SCANNED: Not scanned</li><li>SCANNING: Scanning</li><li>SCAN_EXCEPTION: Scan exception</li><li>FINISHED: Scanned</li></ul>
                     * 
                     */
                    void SetLastScanStatus(const std::string& _lastScanStatus);

                    /**
                     * 判断参数 LastScanStatus 是否已赋值
                     * @return LastScanStatus 是否已赋值
                     * 
                     */
                    bool LastScanStatusHasBeenSet() const;

                    /**
                     * 获取<p>Latest CI/CD scan status.</p>
                     * @return LastCICDScanStatus <p>Latest CI/CD scan status.</p>
                     * 
                     */
                    std::string GetLastCICDScanStatus() const;

                    /**
                     * 设置<p>Latest CI/CD scan status.</p>
                     * @param _lastCICDScanStatus <p>Latest CI/CD scan status.</p>
                     * 
                     */
                    void SetLastCICDScanStatus(const std::string& _lastCICDScanStatus);

                    /**
                     * 判断参数 LastCICDScanStatus 是否已赋值
                     * @return LastCICDScanStatus 是否已赋值
                     * 
                     */
                    bool LastCICDScanStatusHasBeenSet() const;

                    /**
                     * 获取<p>Latest CI/CD scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LastCICDScanTime <p>Latest CI/CD scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLastCICDScanTime() const;

                    /**
                     * 设置<p>Latest CI/CD scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _lastCICDScanTime <p>Latest CI/CD scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetLastCICDScanTime(const std::string& _lastCICDScanTime);

                    /**
                     * 判断参数 LastCICDScanTime 是否已赋值
                     * @return LastCICDScanTime 是否已赋值
                     * 
                     */
                    bool LastCICDScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>Reason for the last CI/CD scan failure.</p>
                     * @return CICDScanFailReason <p>Reason for the last CI/CD scan failure.</p>
                     * 
                     */
                    std::string GetCICDScanFailReason() const;

                    /**
                     * 设置<p>Reason for the last CI/CD scan failure.</p>
                     * @param _cICDScanFailReason <p>Reason for the last CI/CD scan failure.</p>
                     * 
                     */
                    void SetCICDScanFailReason(const std::string& _cICDScanFailReason);

                    /**
                     * 判断参数 CICDScanFailReason 是否已赋值
                     * @return CICDScanFailReason 是否已赋值
                     * 
                     */
                    bool CICDScanFailReasonHasBeenSet() const;

                    /**
                     * 获取<p>Solution to the last CI/CD scan failure.</p>
                     * @return CICDScanSolution <p>Solution to the last CI/CD scan failure.</p>
                     * 
                     */
                    std::string GetCICDScanSolution() const;

                    /**
                     * 设置<p>Solution to the last CI/CD scan failure.</p>
                     * @param _cICDScanSolution <p>Solution to the last CI/CD scan failure.</p>
                     * 
                     */
                    void SetCICDScanSolution(const std::string& _cICDScanSolution);

                    /**
                     * 判断参数 CICDScanSolution 是否已赋值
                     * @return CICDScanSolution 是否已赋值
                     * 
                     */
                    bool CICDScanSolutionHasBeenSet() const;

                    /**
                     * 获取<p>Latest IaC scan status.</p>
                     * @return LastIaCScanStatus <p>Latest IaC scan status.</p>
                     * 
                     */
                    std::string GetLastIaCScanStatus() const;

                    /**
                     * 设置<p>Latest IaC scan status.</p>
                     * @param _lastIaCScanStatus <p>Latest IaC scan status.</p>
                     * 
                     */
                    void SetLastIaCScanStatus(const std::string& _lastIaCScanStatus);

                    /**
                     * 判断参数 LastIaCScanStatus 是否已赋值
                     * @return LastIaCScanStatus 是否已赋值
                     * 
                     */
                    bool LastIaCScanStatusHasBeenSet() const;

                    /**
                     * 获取<p>Latest IaC scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @return LastIaCScanTime <p>Latest IaC scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetLastIaCScanTime() const;

                    /**
                     * 设置<p>Latest IaC scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * @param _lastIaCScanTime <p>Latest IaC scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetLastIaCScanTime(const std::string& _lastIaCScanTime);

                    /**
                     * 判断参数 LastIaCScanTime 是否已赋值
                     * @return LastIaCScanTime 是否已赋值
                     * 
                     */
                    bool LastIaCScanTimeHasBeenSet() const;

                    /**
                     * 获取<p>Reason for the last IaC scan failure.</p>
                     * @return IaCScanFailReason <p>Reason for the last IaC scan failure.</p>
                     * 
                     */
                    std::string GetIaCScanFailReason() const;

                    /**
                     * 设置<p>Reason for the last IaC scan failure.</p>
                     * @param _iaCScanFailReason <p>Reason for the last IaC scan failure.</p>
                     * 
                     */
                    void SetIaCScanFailReason(const std::string& _iaCScanFailReason);

                    /**
                     * 判断参数 IaCScanFailReason 是否已赋值
                     * @return IaCScanFailReason 是否已赋值
                     * 
                     */
                    bool IaCScanFailReasonHasBeenSet() const;

                    /**
                     * 获取<p>Solution to the last IaC scan failure.</p>
                     * @return IaCScanSolution <p>Solution to the last IaC scan failure.</p>
                     * 
                     */
                    std::string GetIaCScanSolution() const;

                    /**
                     * 设置<p>Solution to the last IaC scan failure.</p>
                     * @param _iaCScanSolution <p>Solution to the last IaC scan failure.</p>
                     * 
                     */
                    void SetIaCScanSolution(const std::string& _iaCScanSolution);

                    /**
                     * 判断参数 IaCScanSolution 是否已赋值
                     * @return IaCScanSolution 是否已赋值
                     * 
                     */
                    bool IaCScanSolutionHasBeenSet() const;

                private:

                    /**
                     * <p>CI/CD Token Id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>CI/CD name.</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>Desensitized CI/CD Token.</p>
                     */
                    std::string m_token;
                    bool m_tokenHasBeenSet;

                    /**
                     * <p>Retention period of scan results.</p><p>Unit: day.</p>
                     */
                    uint64_t m_period;
                    bool m_periodHasBeenSet;

                    /**
                     * <p>Number of scanned images.</p>
                     */
                    uint64_t m_imageCnt;
                    bool m_imageCntHasBeenSet;

                    /**
                     * <p>Number of scanned files.</p>
                     */
                    uint64_t m_iaCFileCnt;
                    bool m_iaCFileCntHasBeenSet;

                    /**
                     * <p>Account name.</p>
                     */
                    std::string m_ownerAccountName;
                    bool m_ownerAccountNameHasBeenSet;

                    /**
                     * <p>Account uin.</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>Account appid.</p>
                     */
                    uint64_t m_ownerAppId;
                    bool m_ownerAppIdHasBeenSet;

                    /**
                     * <p>Latest scan status.</p><p>Valid values:</p><ul><li>NOT_SCANNED: Not scanned</li><li>SCANNING: Scanning</li><li>SCAN_EXCEPTION: Scan exception</li><li>FINISHED: Scanned</li></ul>
                     */
                    std::string m_lastScanStatus;
                    bool m_lastScanStatusHasBeenSet;

                    /**
                     * <p>Latest CI/CD scan status.</p>
                     */
                    std::string m_lastCICDScanStatus;
                    bool m_lastCICDScanStatusHasBeenSet;

                    /**
                     * <p>Latest CI/CD scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_lastCICDScanTime;
                    bool m_lastCICDScanTimeHasBeenSet;

                    /**
                     * <p>Reason for the last CI/CD scan failure.</p>
                     */
                    std::string m_cICDScanFailReason;
                    bool m_cICDScanFailReasonHasBeenSet;

                    /**
                     * <p>Solution to the last CI/CD scan failure.</p>
                     */
                    std::string m_cICDScanSolution;
                    bool m_cICDScanSolutionHasBeenSet;

                    /**
                     * <p>Latest IaC scan status.</p>
                     */
                    std::string m_lastIaCScanStatus;
                    bool m_lastIaCScanStatusHasBeenSet;

                    /**
                     * <p>Latest IaC scan time.</p><p>Format: YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_lastIaCScanTime;
                    bool m_lastIaCScanTimeHasBeenSet;

                    /**
                     * <p>Reason for the last IaC scan failure.</p>
                     */
                    std::string m_iaCScanFailReason;
                    bool m_iaCScanFailReasonHasBeenSet;

                    /**
                     * <p>Solution to the last IaC scan failure.</p>
                     */
                    std::string m_iaCScanSolution;
                    bool m_iaCScanSolutionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_IMAGECICDACCESSTOKEN_H_
