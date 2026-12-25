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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyPlatformMiddleware request structure.
                */
                class ModifyPlatformMiddlewareRequest : public AbstractModel
                {
                public:
                    ModifyPlatformMiddlewareRequest();
                    ~ModifyPlatformMiddlewareRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Workspace ID.</p>
                     * @return ZoneId <p>Workspace ID.</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Workspace ID.</p>
                     * @param _zoneId <p>Workspace ID.</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>Name of the uploaded middleware file.</p>
                     * @return FileName <p>Name of the uploaded middleware file.</p>
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置<p>Name of the uploaded middleware file.</p>
                     * @param _fileName <p>Name of the uploaded middleware file.</p>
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
                     * 获取<p>SourceKey returned by DescribePlatformMiddlewareToken.<br>Before calling this API, make sure to use the above API to query the COS temporary secret key and then upload the middleware content to the platform COS bucket.</p>
                     * @return SourceKey <p>SourceKey returned by DescribePlatformMiddlewareToken.<br>Before calling this API, make sure to use the above API to query the COS temporary secret key and then upload the middleware content to the platform COS bucket.</p>
                     * 
                     */
                    std::string GetSourceKey() const;

                    /**
                     * 设置<p>SourceKey returned by DescribePlatformMiddlewareToken.<br>Before calling this API, make sure to use the above API to query the COS temporary secret key and then upload the middleware content to the platform COS bucket.</p>
                     * @param _sourceKey <p>SourceKey returned by DescribePlatformMiddlewareToken.<br>Before calling this API, make sure to use the above API to query the COS temporary secret key and then upload the middleware content to the platform COS bucket.</p>
                     * 
                     */
                    void SetSourceKey(const std::string& _sourceKey);

                    /**
                     * 判断参数 SourceKey 是否已赋值
                     * @return SourceKey 是否已赋值
                     * 
                     */
                    bool SourceKeyHasBeenSet() const;

                private:

                    /**
                     * <p>Workspace ID.</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>Name of the uploaded middleware file.</p>
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                    /**
                     * <p>SourceKey returned by DescribePlatformMiddlewareToken.<br>Before calling this API, make sure to use the above API to query the COS temporary secret key and then upload the middleware content to the platform COS bucket.</p>
                     */
                    std::string m_sourceKey;
                    bool m_sourceKeyHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYPLATFORMMIDDLEWAREREQUEST_H_
