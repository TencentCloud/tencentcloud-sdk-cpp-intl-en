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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_TRANSITIONOPERATION_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_TRANSITIONOPERATION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * Transition operation
                */
                class TransitionOperation : public AbstractModel
                {
                public:
                    TransitionOperation();
                    ~TransitionOperation() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取Transition type. Valid values:
<ul>
<li>Image transition operation, used for transition processing between images of two video clips:
<ul>
<li>ImageFadeInFadeOut: images fade in and fade out. </li>
<li>BowTieHorizontal: horizontal bow tie. </li>
<li>BowTieVertical: vertical bow tie. </li>
<li>ButterflyWaveScrawler: wave. </li>
<li>Cannabisleaf: maple leaf. </li>
<li>Circle: arc shrink and expand. </li>
<li>CircleCrop: circle gather. </li>
<li>Circleopen: ellipse gather. </li>
<li>Crosswarp: horizontal warp. </li>
<li>Cube: cube. </li>
<li>DoomScreenTransition: curtain. </li>
<li>Doorway: doorway. </li>
<li>Dreamy: wave. </li>
<li>DreamyZoom: horizontal gather. </li>
<li>FilmBurn: fire burn. </li>
<li>GlitchMemories: shake. </li>
<li>Heart: heart. </li>
<li>InvertedPageCurl: page curl. </li>
<li>Luma: erosion. </li>
<li>Mosaic: mosaic. </li>
<li>Pinwheel: pinwheel. </li>
<li>PolarFunction: elliptical diffusion. </li>
<li>PolkaDotsCurtain: arc diffusion. </li>
<li>Radial: radar scan </li>
<li>RotateScaleFade: rotate scale fade. </li>
<li>Squeeze: squeeze. </li>
<li>Swap: swap. </li>
<li>Swirl: swirl. </li>
<li>UndulatingBurnOutSwirl: undulating burn out swirl. </li>
<li>Windowblinds: window blinds. </li>
<li>WipeDown: wipe down. </li>
<li>WipeLeft: wipe left. </li>
<li>WipeRight: wipe right. </li>
<li>WipeUp: wipe up. </li>
<li>ZoomInCircles: zoom in circles. </li>
</ul>
</li>
<li>Audio transition operations, used for transition processing between two audio clips:
<ul>
<li>AudioFadeInFadeOut: audio fade in and fade out. </li>
</ul>
</li>
</ul>
                     * @return Type Transition type. Valid values:
<ul>
<li>Image transition operation, used for transition processing between images of two video clips:
<ul>
<li>ImageFadeInFadeOut: images fade in and fade out. </li>
<li>BowTieHorizontal: horizontal bow tie. </li>
<li>BowTieVertical: vertical bow tie. </li>
<li>ButterflyWaveScrawler: wave. </li>
<li>Cannabisleaf: maple leaf. </li>
<li>Circle: arc shrink and expand. </li>
<li>CircleCrop: circle gather. </li>
<li>Circleopen: ellipse gather. </li>
<li>Crosswarp: horizontal warp. </li>
<li>Cube: cube. </li>
<li>DoomScreenTransition: curtain. </li>
<li>Doorway: doorway. </li>
<li>Dreamy: wave. </li>
<li>DreamyZoom: horizontal gather. </li>
<li>FilmBurn: fire burn. </li>
<li>GlitchMemories: shake. </li>
<li>Heart: heart. </li>
<li>InvertedPageCurl: page curl. </li>
<li>Luma: erosion. </li>
<li>Mosaic: mosaic. </li>
<li>Pinwheel: pinwheel. </li>
<li>PolarFunction: elliptical diffusion. </li>
<li>PolkaDotsCurtain: arc diffusion. </li>
<li>Radial: radar scan </li>
<li>RotateScaleFade: rotate scale fade. </li>
<li>Squeeze: squeeze. </li>
<li>Swap: swap. </li>
<li>Swirl: swirl. </li>
<li>UndulatingBurnOutSwirl: undulating burn out swirl. </li>
<li>Windowblinds: window blinds. </li>
<li>WipeDown: wipe down. </li>
<li>WipeLeft: wipe left. </li>
<li>WipeRight: wipe right. </li>
<li>WipeUp: wipe up. </li>
<li>ZoomInCircles: zoom in circles. </li>
</ul>
</li>
<li>Audio transition operations, used for transition processing between two audio clips:
<ul>
<li>AudioFadeInFadeOut: audio fade in and fade out. </li>
</ul>
</li>
</ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置Transition type. Valid values:
<ul>
<li>Image transition operation, used for transition processing between images of two video clips:
<ul>
<li>ImageFadeInFadeOut: images fade in and fade out. </li>
<li>BowTieHorizontal: horizontal bow tie. </li>
<li>BowTieVertical: vertical bow tie. </li>
<li>ButterflyWaveScrawler: wave. </li>
<li>Cannabisleaf: maple leaf. </li>
<li>Circle: arc shrink and expand. </li>
<li>CircleCrop: circle gather. </li>
<li>Circleopen: ellipse gather. </li>
<li>Crosswarp: horizontal warp. </li>
<li>Cube: cube. </li>
<li>DoomScreenTransition: curtain. </li>
<li>Doorway: doorway. </li>
<li>Dreamy: wave. </li>
<li>DreamyZoom: horizontal gather. </li>
<li>FilmBurn: fire burn. </li>
<li>GlitchMemories: shake. </li>
<li>Heart: heart. </li>
<li>InvertedPageCurl: page curl. </li>
<li>Luma: erosion. </li>
<li>Mosaic: mosaic. </li>
<li>Pinwheel: pinwheel. </li>
<li>PolarFunction: elliptical diffusion. </li>
<li>PolkaDotsCurtain: arc diffusion. </li>
<li>Radial: radar scan </li>
<li>RotateScaleFade: rotate scale fade. </li>
<li>Squeeze: squeeze. </li>
<li>Swap: swap. </li>
<li>Swirl: swirl. </li>
<li>UndulatingBurnOutSwirl: undulating burn out swirl. </li>
<li>Windowblinds: window blinds. </li>
<li>WipeDown: wipe down. </li>
<li>WipeLeft: wipe left. </li>
<li>WipeRight: wipe right. </li>
<li>WipeUp: wipe up. </li>
<li>ZoomInCircles: zoom in circles. </li>
</ul>
</li>
<li>Audio transition operations, used for transition processing between two audio clips:
<ul>
<li>AudioFadeInFadeOut: audio fade in and fade out. </li>
</ul>
</li>
</ul>
                     * @param _type Transition type. Valid values:
<ul>
<li>Image transition operation, used for transition processing between images of two video clips:
<ul>
<li>ImageFadeInFadeOut: images fade in and fade out. </li>
<li>BowTieHorizontal: horizontal bow tie. </li>
<li>BowTieVertical: vertical bow tie. </li>
<li>ButterflyWaveScrawler: wave. </li>
<li>Cannabisleaf: maple leaf. </li>
<li>Circle: arc shrink and expand. </li>
<li>CircleCrop: circle gather. </li>
<li>Circleopen: ellipse gather. </li>
<li>Crosswarp: horizontal warp. </li>
<li>Cube: cube. </li>
<li>DoomScreenTransition: curtain. </li>
<li>Doorway: doorway. </li>
<li>Dreamy: wave. </li>
<li>DreamyZoom: horizontal gather. </li>
<li>FilmBurn: fire burn. </li>
<li>GlitchMemories: shake. </li>
<li>Heart: heart. </li>
<li>InvertedPageCurl: page curl. </li>
<li>Luma: erosion. </li>
<li>Mosaic: mosaic. </li>
<li>Pinwheel: pinwheel. </li>
<li>PolarFunction: elliptical diffusion. </li>
<li>PolkaDotsCurtain: arc diffusion. </li>
<li>Radial: radar scan </li>
<li>RotateScaleFade: rotate scale fade. </li>
<li>Squeeze: squeeze. </li>
<li>Swap: swap. </li>
<li>Swirl: swirl. </li>
<li>UndulatingBurnOutSwirl: undulating burn out swirl. </li>
<li>Windowblinds: window blinds. </li>
<li>WipeDown: wipe down. </li>
<li>WipeLeft: wipe left. </li>
<li>WipeRight: wipe right. </li>
<li>WipeUp: wipe up. </li>
<li>ZoomInCircles: zoom in circles. </li>
</ul>
</li>
<li>Audio transition operations, used for transition processing between two audio clips:
<ul>
<li>AudioFadeInFadeOut: audio fade in and fade out. </li>
</ul>
</li>
</ul>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                private:

                    /**
                     * Transition type. Valid values:
<ul>
<li>Image transition operation, used for transition processing between images of two video clips:
<ul>
<li>ImageFadeInFadeOut: images fade in and fade out. </li>
<li>BowTieHorizontal: horizontal bow tie. </li>
<li>BowTieVertical: vertical bow tie. </li>
<li>ButterflyWaveScrawler: wave. </li>
<li>Cannabisleaf: maple leaf. </li>
<li>Circle: arc shrink and expand. </li>
<li>CircleCrop: circle gather. </li>
<li>Circleopen: ellipse gather. </li>
<li>Crosswarp: horizontal warp. </li>
<li>Cube: cube. </li>
<li>DoomScreenTransition: curtain. </li>
<li>Doorway: doorway. </li>
<li>Dreamy: wave. </li>
<li>DreamyZoom: horizontal gather. </li>
<li>FilmBurn: fire burn. </li>
<li>GlitchMemories: shake. </li>
<li>Heart: heart. </li>
<li>InvertedPageCurl: page curl. </li>
<li>Luma: erosion. </li>
<li>Mosaic: mosaic. </li>
<li>Pinwheel: pinwheel. </li>
<li>PolarFunction: elliptical diffusion. </li>
<li>PolkaDotsCurtain: arc diffusion. </li>
<li>Radial: radar scan </li>
<li>RotateScaleFade: rotate scale fade. </li>
<li>Squeeze: squeeze. </li>
<li>Swap: swap. </li>
<li>Swirl: swirl. </li>
<li>UndulatingBurnOutSwirl: undulating burn out swirl. </li>
<li>Windowblinds: window blinds. </li>
<li>WipeDown: wipe down. </li>
<li>WipeLeft: wipe left. </li>
<li>WipeRight: wipe right. </li>
<li>WipeUp: wipe up. </li>
<li>ZoomInCircles: zoom in circles. </li>
</ul>
</li>
<li>Audio transition operations, used for transition processing between two audio clips:
<ul>
<li>AudioFadeInFadeOut: audio fade in and fade out. </li>
</ul>
</li>
</ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_TRANSITIONOPERATION_H_
