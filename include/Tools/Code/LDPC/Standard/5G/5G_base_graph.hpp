#ifndef STD_5G_BASE_GRAPH_HPP_
#define STD_5G_BASE_GRAPH_HPP_

#include <cstdint>
#include <memory>
#include <vector>

namespace aff3ct
{
namespace tools
{

struct Std_5G_base_graph
{
    uint32_t Bg;
    uint32_t Zc;
    uint32_t index_list;
    uint32_t K_LDPC;
    uint32_t N_LDPC;
    // Necessary informations for gpu decoder
    uint32_t num_rows;
    uint32_t num_cols;
    uint32_t num_edges;
    uint32_t const* cn_degree;
    uint32_t const* vn_degree;
    uint32_t const* cn;
    uint32_t const* vn;
    uint32_t cn_stride;
    uint32_t vn_stride;
};

Std_5G_base_graph
build_5G_base_graph(const int K, const int N);

}
}

#endif // STD_5G_BASE_GRAPH_HPP_
