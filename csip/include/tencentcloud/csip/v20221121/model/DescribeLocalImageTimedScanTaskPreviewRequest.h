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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGETIMEDSCANTASKPREVIEWREQUEST_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGETIMEDSCANTASKPREVIEWREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/Filter.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeLocalImageTimedScanTaskPreview request structure.
                */
                class DescribeLocalImageTimedScanTaskPreviewRequest : public AbstractModel
                {
                public:
                    DescribeLocalImageTimedScanTaskPreviewRequest();
                    ~DescribeLocalImageTimedScanTaskPreviewRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Member id of the organization account.</p>
                     * @return MemberId <p>Member id of the organization account.</p>
                     * 
                     */
                    std::vector<std::string> GetMemberId() const;

                    /**
                     * 设置<p>Member id of the organization account.</p>
                     * @param _memberId <p>Member id of the organization account.</p>
                     * 
                     */
                    void SetMemberId(const std::vector<std::string>& _memberId);

                    /**
                     * 判断参数 MemberId 是否已赋值
                     * @return MemberId 是否已赋值
                     * 
                     */
                    bool MemberIdHasBeenSet() const;

                    /**
                     * 获取<p>Filter.</p>
                     * @return Filter <p>Filter.</p>
                     * 
                     */
                    Filter GetFilter() const;

                    /**
                     * 设置<p>Filter.</p>
                     * @param _filter <p>Filter.</p>
                     * 
                     */
                    void SetFilter(const Filter& _filter);

                    /**
                     * 判断参数 Filter 是否已赋值
                     * @return Filter 是否已赋值
                     * 
                     */
                    bool FilterHasBeenSet() const;

                    /**
                     * 获取<p>Scheduled task configuration Id.</p>
                     * @return TaskId <p>Scheduled task configuration Id.</p>
                     * 
                     */
                    uint64_t GetTaskId() const;

                    /**
                     * 设置<p>Scheduled task configuration Id.</p>
                     * @param _taskId <p>Scheduled task configuration Id.</p>
                     * 
                     */
                    void SetTaskId(const uint64_t& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取<p>Preview type.</p>
                     * @return TargetType <p>Preview type.</p>
                     * 
                     */
                    std::string GetTargetType() const;

                    /**
                     * 设置<p>Preview type.</p>
                     * @param _targetType <p>Preview type.</p>
                     * 
                     */
                    void SetTargetType(const std::string& _targetType);

                    /**
                     * 判断参数 TargetType 是否已赋值
                     * @return TargetType 是否已赋值
                     * 
                     */
                    bool TargetTypeHasBeenSet() const;

                private:

                    /**
                     * <p>Member id of the organization account.</p>
                     */
                    std::vector<std::string> m_memberId;
                    bool m_memberIdHasBeenSet;

                    /**
                     * <p>Filter.</p>
                     */
                    Filter m_filter;
                    bool m_filterHasBeenSet;

                    /**
                     * <p>Scheduled task configuration Id.</p>
                     */
                    uint64_t m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * <p>Preview type.</p>
                     */
                    std::string m_targetType;
                    bool m_targetTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBELOCALIMAGETIMEDSCANTASKPREVIEWREQUEST_H_
