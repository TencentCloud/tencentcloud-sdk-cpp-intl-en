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

#ifndef TENCENTCLOUD_THPC_V20230321_MODEL_PRICE_H_
#define TENCENTCLOUD_THPC_V20230321_MODEL_PRICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/thpc/v20230321/model/ItemPrice.h>


namespace TencentCloud
{
    namespace Thpc
    {
        namespace V20230321
        {
            namespace Model
            {
                /**
                * Price.
                */
                class Price : public AbstractModel
                {
                public:
                    Price();
                    ~Price() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Workspace price.
                     * @return SpacePrice Workspace price.
                     * 
                     */
                    ItemPrice GetSpacePrice() const;

                    /**
                     * 设置Workspace price.
                     * @param _spacePrice Workspace price.
                     * 
                     */
                    void SetSpacePrice(const ItemPrice& _spacePrice);

                    /**
                     * 判断参数 SpacePrice 是否已赋值
                     * @return SpacePrice 是否已赋值
                     * 
                     */
                    bool SpacePriceHasBeenSet() const;

                    /**
                     * 获取Network price.
                     * @return BandwidthPrice Network price.
                     * 
                     */
                    ItemPrice GetBandwidthPrice() const;

                    /**
                     * 设置Network price.
                     * @param _bandwidthPrice Network price.
                     * 
                     */
                    void SetBandwidthPrice(const ItemPrice& _bandwidthPrice);

                    /**
                     * 判断参数 BandwidthPrice 是否已赋值
                     * @return BandwidthPrice 是否已赋值
                     * 
                     */
                    bool BandwidthPriceHasBeenSet() const;

                private:

                    /**
                     * Workspace price.
                     */
                    ItemPrice m_spacePrice;
                    bool m_spacePriceHasBeenSet;

                    /**
                     * Network price.
                     */
                    ItemPrice m_bandwidthPrice;
                    bool m_bandwidthPriceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_THPC_V20230321_MODEL_PRICE_H_
