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

#ifndef TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSPGROUPREQUEST_H_
#define TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSPGROUPREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cfs
    {
        namespace V20190719
        {
            namespace Model
            {
                /**
                * UpdateCfsPGroup request structure.
                */
                class UpdateCfsPGroupRequest : public AbstractModel
                {
                public:
                    UpdateCfsPGroupRequest();
                    ~UpdateCfsPGroupRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * @return PGroupId Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * 
                     */
                    std::string GetPGroupId() const;

                    /**
                     * 设置Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * @param _pGroupId Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     * 
                     */
                    void SetPGroupId(const std::string& _pGroupId);

                    /**
                     * 判断参数 PGroupId 是否已赋值
                     * @return PGroupId 是否已赋值
                     * 
                     */
                    bool PGroupIdHasBeenSet() const;

                    /**
                     * 获取Permission group name. It supports 1–64 characters and can only include Chinese characters, letters, digits, underscores, or hyphens.
                     * @return Name Permission group name. It supports 1–64 characters and can only include Chinese characters, letters, digits, underscores, or hyphens.
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置Permission group name. It supports 1–64 characters and can only include Chinese characters, letters, digits, underscores, or hyphens.
                     * @param _name Permission group name. It supports 1–64 characters and can only include Chinese characters, letters, digits, underscores, or hyphens.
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
                     * 获取Permission group description information. It supports 1–255 characters. Name and Descinfo cannot be empty at the same time.
                     * @return DescInfo Permission group description information. It supports 1–255 characters. Name and Descinfo cannot be empty at the same time.
                     * 
                     */
                    std::string GetDescInfo() const;

                    /**
                     * 设置Permission group description information. It supports 1–255 characters. Name and Descinfo cannot be empty at the same time.
                     * @param _descInfo Permission group description information. It supports 1–255 characters. Name and Descinfo cannot be empty at the same time.
                     * 
                     */
                    void SetDescInfo(const std::string& _descInfo);

                    /**
                     * 判断参数 DescInfo 是否已赋值
                     * @return DescInfo 是否已赋值
                     * 
                     */
                    bool DescInfoHasBeenSet() const;

                private:

                    /**
                     * Permission group ID, which can be obtained through the [DescribeCfsPGroups API](https://www.tencentcloud.com/document/api/582/38157?from_cn_redirect=1).
                     */
                    std::string m_pGroupId;
                    bool m_pGroupIdHasBeenSet;

                    /**
                     * Permission group name. It supports 1–64 characters and can only include Chinese characters, letters, digits, underscores, or hyphens.
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * Permission group description information. It supports 1–255 characters. Name and Descinfo cannot be empty at the same time.
                     */
                    std::string m_descInfo;
                    bool m_descInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CFS_V20190719_MODEL_UPDATECFSPGROUPREQUEST_H_
