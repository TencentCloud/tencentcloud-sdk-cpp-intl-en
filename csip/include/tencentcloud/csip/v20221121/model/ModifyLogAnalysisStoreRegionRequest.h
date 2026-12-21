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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTOREREGIONREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTOREREGIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyLogAnalysisStoreRegion request structure.
                */
                class ModifyLogAnalysisStoreRegionRequest : public AbstractModel
                {
                public:
                    ModifyLogAnalysisStoreRegionRequest();
                    ~ModifyLogAnalysisStoreRegionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Storage region</p>
                     * @return StoreRegion <p>Storage region</p>
                     * 
                     */
                    std::string GetStoreRegion() const;

                    /**
                     * 设置<p>Storage region</p>
                     * @param _storeRegion <p>Storage region</p>
                     * 
                     */
                    void SetStoreRegion(const std::string& _storeRegion);

                    /**
                     * 判断参数 StoreRegion 是否已赋值
                     * @return StoreRegion 是否已赋值
                     * 
                     */
                    bool StoreRegionHasBeenSet() const;

                    /**
                     * 获取<p>Whether to clear historical data</p>
                     * @return CleanHistoryLog <p>Whether to clear historical data</p>
                     * 
                     */
                    bool GetCleanHistoryLog() const;

                    /**
                     * 设置<p>Whether to clear historical data</p>
                     * @param _cleanHistoryLog <p>Whether to clear historical data</p>
                     * 
                     */
                    void SetCleanHistoryLog(const bool& _cleanHistoryLog);

                    /**
                     * 判断参数 CleanHistoryLog 是否已赋值
                     * @return CleanHistoryLog 是否已赋值
                     * 
                     */
                    bool CleanHistoryLogHasBeenSet() const;

                    /**
                     * 获取<p>Member id of the group account</p>
                     * @return MemberId <p>Member id of the group account</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the group account</p>
                     * @param _memberId <p>Member id of the group account</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                private:

                    /**
                     * <p>Storage region</p>
                     */
                    std::string m_storeRegion;
                    bool m_storeRegionHasBeenSet;

                    /**
                     * <p>Whether to clear historical data</p>
                     */
                    bool m_cleanHistoryLog;
                    bool m_cleanHistoryLogHasBeenSet;

                    /**
                     * <p>Member id of the group account</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MODIFYLOGANALYSISSTOREREGIONREQUEST_H_
